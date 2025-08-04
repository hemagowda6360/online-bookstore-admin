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

