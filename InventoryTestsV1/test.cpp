#include "pch.h"
#include "../Inventory Management System V1/Product.h"
#include "../Inventory Management System V1/Inventory.h"

// ================= Product Tests =================

// 1. Constructor
TEST(ProductTest, ConstructorStoresData) {
    Product p(1, "Laptop", 15000, 5);

    EXPECT_EQ(p.GetID(), 1);
    EXPECT_EQ(p.GetName(), "Laptop");
    EXPECT_DOUBLE_EQ(p.GetPrice(), 15000);
    EXPECT_EQ(p.GetQuantity(), 5);
}

// 2. Constructor rejects invalid data
TEST(ProductTest, ConstructorRejectsInvalidData) {
    EXPECT_THROW(
        Product(1, "Laptop", -100, 5),
        invalid_argument
    );

    EXPECT_THROW(
        Product(2, "Mouse", 500, -3),
        invalid_argument
    );
}

// 3. Setters
TEST(ProductTest, SettersUpdateData) {
    Product p(1, "Laptop", 15000, 5);

    p.SetName("Gaming Laptop");

    EXPECT_TRUE(p.SetPrice(20000));
    EXPECT_TRUE(p.SetQuantity(10));

    EXPECT_EQ(p.GetName(), "Gaming Laptop");
    EXPECT_DOUBLE_EQ(p.GetPrice(), 20000);
    EXPECT_EQ(p.GetQuantity(), 10);
}

// 4. Setters reject invalid data
TEST(ProductTest, SettersRejectInvalidData) {
    Product p(1, "Laptop", 15000, 5);

    EXPECT_FALSE(p.SetPrice(-100));
    EXPECT_FALSE(p.SetQuantity(-5));

    EXPECT_DOUBLE_EQ(p.GetPrice(), 15000);
    EXPECT_EQ(p.GetQuantity(), 5);
}


// ================= Inventory Tests =================

// 5. Add Product
TEST(InventoryTest, AddProductSuccessfully) {
    Inventory inventory;

    EXPECT_TRUE(inventory.AddProduct(1, "Laptop", 15000, 5));
    EXPECT_TRUE(inventory.SearchProduct(1));
}

// 6. Reject Duplicate ID
TEST(InventoryTest, RejectDuplicateID) {
    Inventory inventory;

    inventory.AddProduct(1, "Laptop", 15000, 5);

    EXPECT_FALSE(inventory.AddProduct(1, "Mouse", 500, 10));
}

// 7. Reject Invalid Data
TEST(InventoryTest, RejectInvalidProductData) {
    Inventory inventory;

    EXPECT_FALSE(inventory.AddProduct(1, "Laptop", -100, 5));
    EXPECT_FALSE(inventory.AddProduct(2, "Mouse", 500, -3));
}

// 8. Search Existing Product
TEST(InventoryTest, SearchExistingProduct) {
    Inventory inventory;

    inventory.AddProduct(1, "Laptop", 15000, 5);

    EXPECT_TRUE(inventory.SearchProduct(1));
}

// 9. Search Missing Product
TEST(InventoryTest, SearchMissingProduct) {
    Inventory inventory;

    EXPECT_FALSE(inventory.SearchProduct(100));
}

// 10. Update Existing Product
TEST(InventoryTest, UpdateExistingProduct) {
    Inventory inventory;

    inventory.AddProduct(1, "Laptop", 15000, 5);

    EXPECT_TRUE(
        inventory.UpdateProduct(1, "Gaming Laptop", 20000, 10)
    );
}

// 11. Update Missing Product
TEST(InventoryTest, UpdateMissingProduct) {
    Inventory inventory;

    EXPECT_FALSE(
        inventory.UpdateProduct(100, "Laptop", 15000, 5)
    );
}

// 12. Update with Invalid Data
TEST(InventoryTest, RejectInvalidUpdate) {
    Inventory inventory;

    inventory.AddProduct(1, "Laptop", 15000, 5);

    EXPECT_FALSE(
        inventory.UpdateProduct(1, "Laptop", -100, 5)
    );

    EXPECT_FALSE(
        inventory.UpdateProduct(1, "Laptop", 15000, -5)
    );
}

// 13. Delete Existing Product
TEST(InventoryTest, DeleteExistingProduct) {
    Inventory inventory;

    inventory.AddProduct(1, "Laptop", 15000, 5);

    EXPECT_TRUE(inventory.DeleteProduct(1));
    EXPECT_FALSE(inventory.SearchProduct(1));
}

// 14. Delete Missing Product
TEST(InventoryTest, DeleteMissingProduct) {
    Inventory inventory;

    EXPECT_FALSE(inventory.DeleteProduct(100));
}

// 15. Resize
TEST(InventoryTest, ResizeWhenCapacityIsFull) {
    Inventory inventory;

    for (int i = 1; i <= 6; i++) {
        EXPECT_TRUE(
            inventory.AddProduct(i, "Product", 100, 5)
        );
    }

    for (int i = 1; i <= 6; i++) {
        EXPECT_TRUE(inventory.SearchProduct(i));
    }
}

// 16. Copy Constructor - Deep Copy
TEST(InventoryTest, CopyConstructorCreatesIndependentCopy) {
    Inventory original;

    original.AddProduct(1, "Laptop", 15000, 5);

    Inventory copy(original);

    EXPECT_TRUE(copy.SearchProduct(1));

    copy.AddProduct(2, "Mouse", 500, 10);

    EXPECT_FALSE(original.SearchProduct(2));
}

// 17. Copy Assignment - Deep Copy
TEST(InventoryTest, AssignmentOperatorCreatesIndependentCopy) {
    Inventory original;
    Inventory copy;

    original.AddProduct(1, "Laptop", 15000, 5);

    copy = original;

    EXPECT_TRUE(copy.SearchProduct(1));

    copy.AddProduct(2, "Mouse", 500, 10);

    EXPECT_FALSE(original.SearchProduct(2));
}