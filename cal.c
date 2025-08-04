~
~
~
<!DOCTYPE html>
<html>
<head>
    <title>Admin Panel</title>
    <link rel="stylesheet" href="style.css">
</head>
<body>
    <h1>Admin Panel - Bookstore</h1>

    <section id="add-book">
        <h2>Add Book</h2>
        <form id="bookForm">
            <input type="text" id="title" placeholder="Title" required>
            <input type="text" id="author" placeholder="Author" required>
            <input type="number" id="price" placeholder="Price" required>
            <button type="submit">Add Book</button>
        </form>
        <ul id="bookList"></ul>
    </section>

    <section id="orders">
        <h2>Orders</h2>
        <ul id="orderList"></ul>
    </section>

    <script src="admin.js"></script>
</body>
</html>

// Admin Panel - Add Books and Manage Orders

document.getElementById("bookForm").addEventListener("submit", function (e) {
    e.preventDefault();

    const title = document.getElementById("title").value;
    const author = document.getElementById("author").value;
    const price = document.getElementById("price").value;

    const li = document.createElement("li");
    li.textContent = ${title} by ${author} - ₹${price};
    document.getElementById("bookList").appendChild(li);

    document.getElementById("bookForm").reset();
});

// Dummy order list
const orders = [
    { orderId: 1, book: "Wings of Fire", customer: "Anu" },
    { orderId: 2, book: "Half Girlfriend", customer: "Raj" }
];

const orderList = document.getElementById("orderList");
orders.forEach(order => {
    const li = document.createElement("li");
    li.textContent = Order #${order.orderId} - ${order.book} for ${order.customer};
    orderList.appendChild(li);
});

body {
    font-family: Arial, sans-serif;
    padding: 20px;
    background-color: #f0f0f0;
}

h1, h2 {
    color: #333;
}

form input, form button {
    margin: 5px;
    padding: 8px;
}

#bookList, #orderList {
    list-style-type: none;
    padding: 0;

}

# Online Bookstore – Admin Panel

## Role: Member 4 – Admin and Order Management

### Features:
- Add new books (title, author, price)
- View added books
- View list of customer orders (dummy data)

