
// Currently selected data structure
let current = "array";

// Store values for each demonstration
const structures = {
    array: [],
    list: [],
    stack: [],
    queue: []
};

const titles = {
    array: "Array / Vector",
    list: "Singly Linked List",
    stack: "Stack",
    queue: "Queue"
};

const descriptions = {
    array: "Elements stored in indexed positions.",
    list: "Nodes connected through next pointers.",
    stack: "LIFO - Last In, First Out.",
    queue: "FIFO - First In, First Out."
};

// Select a data structure
function selectStructure(type) {

    current = type;

    document.getElementById("structureTitle").textContent =
        titles[type];

    document.getElementById("description").textContent =
        descriptions[type];

    document.getElementById("index").style.display =
        type === "array" ? "inline-block" : "none";

    document.getElementById("searchButton").style.display =
        type === "array" || type === "list"
        ? "inline-block" : "none";

    let insertButton = document.getElementById("insertButton");
    let removeButton = document.getElementById("removeButton");

    if (type === "stack") {
        insertButton.textContent = "Push";
        removeButton.textContent = "Pop";
    }
    else if (type === "queue") {
        insertButton.textContent = "Enqueue";
        removeButton.textContent = "Dequeue";
    }
    else {
        insertButton.textContent = "Insert";
        removeButton.textContent = "Remove";
    }

    drawStructure("before", structures[current]);
    drawStructure("after", structures[current]);

    updateSize();

    updateLog(
        titles[type] + " selected.",
        "--",
        "--"
    );
}


// Draw the selected data structure
function drawStructure(id, values, highlighted = []) {

    let container = document.getElementById(id);

    container.innerHTML = "";
    container.className = "visual";

    if (values.length === 0) {
        container.innerHTML =
            '<p class="empty">Structure is empty.</p>';
        return;
    }

    if (current === "stack") {
        container.classList.add("stack-layout");
    }

    if (current === "list") {
        addArrow(container, "Head →");
    }

    if (current === "queue") {
        addArrow(container, "Front →");
    }

    // Reverse display order for stacks
    let indexes = values.map((value, index) => index);

    if (current === "stack") {
        indexes.reverse();
    }

    indexes.forEach(function(i) {

        let element = document.createElement("div");
        element.className = "element";

        let label = document.createElement("span");
        label.className = "label";

        if (current === "array") {
            label.textContent = "Index " + i;
        }
        else if (current === "stack" &&
                 i === values.length - 1) {
            label.textContent = "TOP";
        }
        else if (current === "list") {
            label.textContent = "Node " + i;
        }
        else {
            label.textContent = "";
        }

        let node = document.createElement("div");
        node.className = "node";
        node.textContent = values[i];

        if (highlighted.includes(i)) {
            node.classList.add("highlight");
        }

        element.appendChild(label);
        element.appendChild(node);
        container.appendChild(element);

        if (current === "list") {
            addArrow(container, "→");
        }

    });

    if (current === "list") {
        addArrow(container, "nullptr");
    }

    if (current === "queue") {
        addArrow(container, "← Rear");
    }
}


// Add an arrow or pointer label
function addArrow(container, text) {

    let arrow = document.createElement("span");

    arrow.className = "arrow";
    arrow.textContent = text;

    container.appendChild(arrow);
}


// Read and validate an integer
function readInteger(id) {

    let input = document.getElementById(id).value;

    if (input.trim() === "") {
        return null;
    }

    let number = Number(input);

    if (!Number.isInteger(number) ||
        number < -2147483648 ||
        number > 2147483647) {
        return null;
    }

    return number;
}


// Insert, push, or enqueue
function insertValue() {

    let value = readInteger("value");
    let values = structures[current];

    if (value === null) {
        showError("Please enter a valid integer.");
        return;
    }

    if (current === "stack" && values.length >= 100) {
        showError("Stack overflow.");
        return;
    }

    if (current === "queue" && values.length >= 10) {
        showError("Queue overflow.");
        return;
    }

    let before = [...values];
    let message = "";
    let time = "";
    let space = "O(1)";
    let position;

    if (current === "array") {

        let index = readInteger("index");

        if (index === null ||
            index < 0 || index > values.length) {

            showError("Invalid insertion index.");
            return;
        }

        message = "Inserted " + value +
                  " at index " + index + ".\n";

        for (let i = values.length - 1; i >= index; i--) {

            message += values[i] +
                       " shifts from index " + i +
                       " to " + (i + 1) + ".\n";
        }

        values.splice(index, 0, value);

        position = index;
        time = "O(n) worst case";
        space = "O(1)*";
    }

    else if (current === "list") {

        values.unshift(value);

        position = 0;
        message = "Inserted " + value + " at the front.\n";
        message += "Head now points to the new node.";

        time = "O(1)";
    }

    else if (current === "stack") {

        values.push(value);

        position = values.length - 1;
        message = "Pushed " + value + " onto the stack.\n";
        message += "Top now points to " + value + ".";

        time = "O(1)";
    }

    else {

        values.push(value);

        position = values.length - 1;
        message = "Enqueued " + value + ".\n";
        message += "Value added at the rear.";

        time = "O(1)";
    }

    drawStructure("before", before);
    drawStructure("after", values, [position]);

    updateSize();
    updateLog(message, time, space);

    if (current === "array") {
        document.getElementById("log").textContent +=
            "\n*O(n) temporary space if the C++ vector reallocates.";
    }
}


// Remove, pop, or dequeue
function removeValue() {

    let values = structures[current];

    if (values.length === 0) {
        showError("Cannot remove from an empty structure.");
        return;
    }

    let before = [...values];
    let removed;
    let message = "";
    let time = "";
    let position;

    if (current === "array") {

        let index = readInteger("index");

        if (index === null ||
            index < 0 || index >= values.length) {

            showError("Invalid removal index.");
            return;
        }

        position = index;
        removed = values[index];

        message = "Removed " + removed +
                  " from index " + index + ".\n";

        for (let i = index + 1; i < values.length; i++) {

            message += values[i] +
                       " shifts from index " + i +
                       " to " + (i - 1) + ".\n";
        }

        values.splice(index, 1);
        time = "O(n) worst case";
    }

    else if (current === "list") {

        position = 0;
        removed = values.shift();

        message = "Deleted front node: " + removed + ".\n";
        message += "Head pointer updated.";

        time = "O(1)";
    }

    else if (current === "stack") {

        position = values.length - 1;
        removed = values.pop();

        message = "Popped " + removed + " from the stack.\n";
        message += "The last inserted value was removed.";

        time = "O(1)";
    }

    else {

        position = 0;
        removed = values.shift();

        message = "Dequeued " + removed + ".\n";
        message += "The first inserted value was removed.";

        time = "O(1)";
    }

    drawStructure("before", before, [position]);
    drawStructure("after", values);

    updateSize();
    updateLog(message, time, "O(1)");
}


// Search an array or linked list
function searchValue() {

    let value = readInteger("value");
    let values = structures[current];

    if (value === null) {
        showError("Please enter a valid integer.");
        return;
    }

    let matches = [];

    for (let i = 0; i < values.length; i++) {

        if (values[i] === value) {
            matches.push(i);
        }
    }

    drawStructure("before", values);
    drawStructure("after", values, matches);

    if (matches.length === 0) {

        updateLog(
            value + " was not found.",
            "O(n)",
            "O(1)"
        );
    }
    else {

        updateLog(
            value + " found at position(s): " +
            matches.join(", "),
            "O(n)",
            "O(1)"
        );
    }
}


// View an element without removing it
function peekValue() {

    let values = structures[current];

    if (values.length === 0) {
        showError("Structure is empty.");
        return;
    }

    let position = 0;

    if (current === "stack") {
        position = values.length - 1;
    }

    if (current === "array") {

        position = readInteger("index");

        if (position === null ||
            position < 0 || position >= values.length) {

            showError("Invalid index.");
            return;
        }
    }

    drawStructure("before", values);
    drawStructure("after", values, [position]);

    updateLog(
        "Selected element: " + values[position],
        "O(1)",
        "O(1)"
    );
}


// Reset the current structure
function resetStructure() {

    let before = [...structures[current]];

    structures[current] = [];

    drawStructure("before", before);
    drawStructure("after", []);

    updateSize();

    updateLog("Structure cleared.", "--", "--");
}


// Update the displayed size
function updateSize() {

    document.getElementById("size").textContent =
        "Size: " + structures[current].length;
}


// Update operation information
function updateLog(message, time, space) {

    document.getElementById("log").textContent = message;

    document.getElementById("time").textContent = time;

    document.getElementById("space").textContent = space;
}


// Display invalid input messages
function showError(message) {

    updateLog("ERROR: " + message, "--", "--");
}


// Load the array section when the website opens
selectStructure("array");
