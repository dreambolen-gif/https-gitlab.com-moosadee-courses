// DON'T MODIFY THIS FILE!
#include "../../cutest/TesterBase.h"

#include "FunctionTester.h"
#include "ProductFamily.h"
#include "ProductManager.h"

#include <iostream>
#include <string>
using namespace std;

void FunctionTester::RunAll()
{
    m_classTest.Begin("Functions", "All tests pass?");
    Test_GenericProduct();
    Test_FoodProduct();
    Test_MovieProduct();
    Test_ProductManager();
    m_classTest.End();
    ReportResults();
}
void FunctionTester::Test_GenericProduct()
{
    m_classTest.subtests["GenericProduct"].Begin("GenericProduct");

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["ctor1"];
        test.Begin("GenericProduct obj();");

        GenericProduct obj;
        string expect_name = "UNSET";
        string actual_name = obj.m_name;
        string expect_price = to_string( 0.0 );
        string actual_price = to_string( obj.m_price );

        test.subtests["A"].Begin( "m_name", "Is it " + expect_name + "?" );
        test.subtests["A"].Result( expect_name, actual_name );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "m_price", "Is it " + expect_price + "?" );
        test.subtests["B"].Result( expect_price, actual_price );
        test.subtests["B"].End();

        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["ctor2"];

        string input_name = "asdf";
        float  input_price = 123.45;

        test.Begin("GenericProduct obj(" + input_name + ","
                         + to_string( input_price ) + ");" );

        GenericProduct obj( input_name, input_price );
        string expect_name = input_name;
        string actual_name = obj.m_name;
        string expect_price = to_string( input_price );
        string actual_price = to_string( obj.m_price );

        test.subtests["A"].Begin( "m_name", "Is it " + expect_name + "?" );
        test.subtests["A"].Result( expect_name, actual_name );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "m_price", "Is it " + expect_price + "?" );
        test.subtests["B"].Result( expect_price, actual_price );
        test.subtests["B"].End();

        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["SetName1"];

        string input_name = "qwerty";

        GenericProduct obj; obj.SetName( input_name );
        string expect_name = input_name;
        string actual_name = obj.m_name;

        test.Begin("GenericProduct obj; obj.SetName(" + input_name + ")");
        test.Result( expect_name, actual_name );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["SetName2"];

        string input_name = "cheese";

        GenericProduct obj; obj.SetName( input_name );
        string expect_name = input_name;
        string actual_name = obj.m_name;

        test.Begin("GenericProduct obj; obj.SetName(" + input_name + ")");
        test.Result( expect_name, actual_name );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["SetPrice1"];

        float input = 2.50;

        GenericProduct obj; obj.SetPrice( input );
        float expect_price = input;
        float actual_price = obj.m_price;

        test.Begin("GenericProduct obj; obj.SetPrice(" + to_string(input) + ")");
        test.Result( expect_price, actual_price );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["SetPrice1"];

        float input = 9.95;

        GenericProduct obj; obj.SetPrice( input );
        float expect_price = input;
        float actual_price = obj.m_price;

        test.Begin("GenericProduct obj; obj.SetPrice(" + to_string(input) + ")");
        test.Result( expect_price, actual_price );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["GetName1"];

        GenericProduct obj; obj.m_name = "hello";
        string expect_name = "hello";
        string actual_name = obj.GetName();

        test.Begin("obj.m_name = \"hello\"; obj.GetName() = hello?");
        test.Result( expect_name, actual_name );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["GetName2"];

        GenericProduct obj; obj.m_name = "meow";
                                string expect_name = "meow";
        string actual_name = obj.GetName();

        test.Begin("obj.m_name = \"meow\"; obj.GetName() = meow?");
        test.Result( expect_name, actual_name );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["GetPrice1"];

        float price = 12.35;
        GenericProduct obj; obj.m_price = price;
        string expect_price = to_string( price );
        string actual_price = to_string( obj.GetPrice() );

        test.Begin("obj.m_price = 12.35; obj.GetPrice() = 12.35?");
        test.Result( expect_price, actual_price );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["GenericProduct"].subtests["GetPrice2"];

        float price = 7.65;
        GenericProduct obj; obj.m_price = price;
        string expect_price = to_string( price );
        string actual_price = to_string( obj.GetPrice() );

        test.Begin("obj.m_price = 7.65; obj.GetPrice() = 7.65?");
        test.Result( expect_price, actual_price );
        test.End();
    }

    m_classTest.End();
}

void FunctionTester::Test_FoodProduct()
{
    m_classTest.subtests["FoodProduct"].Begin("FoodProduct");

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["ctor1"];
        test.Begin("FoodProduct obj();");

        FoodProduct obj;
        string expect_name = "UNSET";
        string actual_name = obj.m_name;
        string expect_price = to_string( 0.0 );
        string actual_price = to_string( obj.m_price );
        string expect_calories = to_string( 0 );
        string actual_calories = to_string( obj.m_calories );
        string expect_brand = "UNSET";
        string actual_brand = obj.m_brand;

        test.subtests["A"].Begin( "m_name", "Is it " + expect_name + "?" );
        test.subtests["A"].Result( expect_name, actual_name );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "m_price", "Is it " + expect_price + "?" );
        test.subtests["B"].Result( expect_price, actual_price );
        test.subtests["B"].End();

        test.subtests["C"].Begin( "m_calories", "Is it " + expect_calories + "?" );
        test.subtests["C"].Result( expect_calories, actual_calories );
        test.subtests["C"].End();

        test.subtests["D"].Begin( "m_brand", "Is it " + expect_brand + "?" );
        test.subtests["D"].Result( expect_brand, actual_brand );
        test.subtests["D"].End();

        test.End();
    }


    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["ctor2"];
        test.Begin("FoodProduct obj( \"aaa\", 111, 22, \"bbb\");");

        FoodProduct obj( "aaa", 111, 22, "bbb" );
        string expect_name = "aaa";
        string actual_name = obj.m_name;
        string expect_price = to_string( 111.0 );
        string actual_price = to_string( obj.m_price );
        string expect_calories = to_string( 22 );
        string actual_calories = to_string( obj.m_calories );
        string expect_brand = "bbb";
        string actual_brand = obj.m_brand;

        test.subtests["A"].Begin( "m_name", "Is it " + expect_name + "?" );
        test.subtests["A"].Result( expect_name, actual_name );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "m_price", "Is it " + expect_price + "?" );
        test.subtests["B"].Result( expect_price, actual_price );
        test.subtests["B"].End();

        test.subtests["C"].Begin( "m_calories", "Is it " + expect_calories + "?" );
        test.subtests["C"].Result( expect_calories, actual_calories );
        test.subtests["C"].End();

        test.subtests["D"].Begin( "m_brand", "Is it " + expect_brand + "?" );
        test.subtests["D"].Result( expect_brand, actual_brand );
        test.subtests["D"].End();

        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["SetBrand1"];

        string input_brand = "qwerty";

        FoodProduct obj; obj.SetBrand( input_brand );
        string expect_brand = input_brand;
        string actual_brand = obj.m_brand;

        test.Begin("FoodProduct obj; obj.SetBrand(\"qwerty\"); obj.m_brand = qwerty?");
        test.Result( expect_brand, actual_brand );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["SetBrand2"];

        string input_brand = "cheese";

        FoodProduct obj; obj.SetBrand( input_brand );
        string expect_brand = input_brand;
        string actual_brand = obj.m_brand;

        test.Begin("FoodProduct obj; obj.SetBrand(\"cheese\"); obj.m_brand = cheesse?");
        test.Result( expect_brand, actual_brand );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["SetCalories1"];

        FoodProduct obj; obj.SetCalories( 123 );
        string expect_cal = "123";
        string actual_cal = to_string( obj.m_calories );

        test.Begin("FoodProduct obj; obj.SetCalories(123); obj.m_calories = 123?");
        test.Result( expect_cal, actual_cal );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["SetCalories2"];

        FoodProduct obj; obj.SetCalories( 345 );
        string expect_cal = "345";
        string actual_cal = to_string( obj.m_calories );

        test.Begin("FoodProduct obj; obj.SetCalories(345); obj.m_calories = 345?");
        test.Result( expect_cal, actual_cal );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["GetBrand1"];

        FoodProduct obj; obj.m_brand = "hello";
        string expect_brand = "hello";
        string actual_brand = obj.GetBrand();

        test.Begin("obj.m_brand = \"hello\"; obj.GetBrand() = hello?");
        test.Result( expect_brand, actual_brand );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["GetBrand2"];

        FoodProduct obj; obj.m_brand = "bye";
        string expect_brand = "bye";
        string actual_brand = obj.GetBrand();

        test.Begin("obj.m_brand = \"bye\"; obj.GetBrand() = bye?");
        test.Result( expect_brand, actual_brand );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["GetBrand1"];

        int cal = 222;
        FoodProduct obj; obj.m_calories = cal;
        string expect_calories = to_string( cal );
        string actual_calories = to_string( obj.GetCalories() );

        test.Begin("obj.m_calories = 222; obj.GetCalories() = 222?");
        test.Result( expect_calories, actual_calories );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["FoodProduct"].subtests["GetBrand2"];

        int cal = 555;
        FoodProduct obj; obj.m_calories = cal;
        string expect_calories = to_string( cal );
        string actual_calories = to_string( obj.GetCalories() );

        test.Begin("obj.m_calories = 555; obj.GetCalories() = 555?");
        test.Result( expect_calories, actual_calories );
        test.End();
    }

    m_classTest.End();
}

void FunctionTester::Test_MovieProduct()
{
    m_classTest.subtests["MovieProduct"].Begin("MovieProduct");

    // TODO: Uncomment out once you've implemented MovieProduct!
    /*
    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["ctor1"];
        test.Begin("MovieProduct obj();");

        MovieProduct obj;
        string expect_name = "UNSET";
        string actual_name = obj.m_name;
        string expect_price = to_string( 0.0 );
        string actual_price = to_string( obj.m_price );
        string expect_year = to_string( 0 );
        string actual_year = to_string( obj.m_year );
        string expect_rating = "UNSET";
        string actual_rating = obj.m_rating;

        test.subtests["A"].Begin( "m_name", "Is it " + expect_name + "?" );
        test.subtests["A"].Result( expect_name, actual_name );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "m_price", "Is it " + expect_price + "?" );
        test.subtests["B"].Result( expect_price, actual_price );
        test.subtests["B"].End();

        test.subtests["C"].Begin( "m_year", "Is it " + expect_year + "?" );
        test.subtests["C"].Result( expect_year, actual_year );
        test.subtests["C"].End();

        test.subtests["D"].Begin( "m_rating", "Is it " + expect_rating + "?" );
        test.subtests["D"].Result( expect_rating, actual_rating );
        test.subtests["D"].End();

        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["ctor2"];
        test.Begin("MovieProduct obj( \"aaa\", 111, \"bbb\", 22);");

        MovieProduct obj( "aaa", 111, "bbb", 22 );
        string expect_name = "aaa";
        string actual_name = obj.m_name;
        string expect_price = to_string( 111.0 );
        string actual_price = to_string( obj.m_price );
        string expect_year = to_string( 22 );
        string actual_year = to_string( obj.m_year );
        string expect_rating = "bbb";
        string actual_rating = obj.m_rating;

        test.subtests["A"].Begin( "m_name", "Is it " + expect_name + "?" );
        test.subtests["A"].Result( expect_name, actual_name );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "m_price", "Is it " + expect_price + "?" );
        test.subtests["B"].Result( expect_price, actual_price );
        test.subtests["B"].End();

        test.subtests["C"].Begin( "m_year", "Is it " + expect_year + "?" );
        test.subtests["C"].Result( expect_year, actual_year );
        test.subtests["C"].End();

        test.subtests["D"].Begin( "m_rating", "Is it " + expect_rating + "?" );
        test.subtests["D"].Result( expect_rating, actual_rating );
        test.subtests["D"].End();

        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["SetRating1"];

        string input_rating = "qwerty";

        MovieProduct obj; obj.SetRating( input_rating );
        string expect_rating = input_rating;
        string actual_rating = obj.m_rating;

        test.Begin("MovieProduct obj; obj.SetRating(\"qwerty\"); obj.m_rating = qwerty?");
        test.Result( expect_rating, actual_rating );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["SetRating2"];

        string input_rating = "cheese";

        MovieProduct obj; obj.SetRating( input_rating );
        string expect_rating = input_rating;
        string actual_rating = obj.m_rating;

        test.Begin("MovieProduct obj; obj.SetRating(\"cheese\"); obj.m_rating = cheesse?");
        test.Result( expect_rating, actual_rating );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["SetYear1"];

        MovieProduct obj; obj.SetYear( 123 );
        string expect_cal = "123";
        string actual_cal = to_string( obj.m_year );

        test.Begin("MovieProduct obj; obj.SetYear(123); obj.m_year = 123?");
        test.Result( expect_cal, actual_cal );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["SetYear2"];

        MovieProduct obj; obj.SetYear( 345 );
        string expect_cal = "345";
        string actual_cal = to_string( obj.m_year );

        test.Begin("MovieProduct obj; obj.SetYear(345); obj.m_year = 345?");
        test.Result( expect_cal, actual_cal );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["GetRating1"];

        MovieProduct obj; obj.m_rating = "hello";
        string expect_rating = "hello";
        string actual_rating = obj.GetRating();

        test.Begin("obj.m_rating = \"hello\"; obj.GetRating() = hello?");
        test.Result( expect_rating, actual_rating );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["GetRating2"];

        MovieProduct obj; obj.m_rating = "bye";
        string expect_rating = "bye";
        string actual_rating = obj.GetRating();

        test.Begin("obj.m_rating = \"bye\"; obj.GetRating() = bye?");
        test.Result( expect_rating, actual_rating );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["GetRating1"];

        int cal = 222;
        MovieProduct obj; obj.m_year = cal;
        string expect_year = to_string( cal );
        string actual_year = to_string( obj.GetYear() );

        test.Begin("obj.m_year = 222; obj.GetYear() = 222?");
        test.Result( expect_year, actual_year );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["MovieProduct"].subtests["GetRating2"];

        int cal = 555;
        MovieProduct obj; obj.m_year = cal;
        string expect_year = to_string( cal );
        string actual_year = to_string( obj.GetYear() );

        test.Begin("obj.m_year = 555; obj.GetYear() = 555?");
        test.Result( expect_year, actual_year );
        test.End();
    }
    */

    m_classTest.End();
}

void FunctionTester::Test_ProductManager()
{
    m_classTest.subtests["ProductManager"].Begin("ProductManager");

    {
        auto& test = m_classTest.subtests["ProductManager"].subtests["AddProduct1"];
        test.Begin("ProductManager man; man.AddProduct(\"TEST\", 123); is item added?");

        ProductManager man;
        man.AddProduct( GenericProduct( "TEST", 123 ) );

        test.subtests["A"].Begin( "man.m_genericProducts.size() = 1?");
        test.subtests["A"].Result( 1, man.m_genericProducts.size() );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "man.m_genericProducts[0].m_name = TEST?");
        test.subtests["B"].Result( "TEST", man.m_genericProducts[0].m_name );
        test.subtests["B"].End();

        test.subtests["C"].Begin( "man.m_genericProducts[0].m_price = 123?");
        test.subtests["C"].Result( float( 123 ), man.m_genericProducts[0].m_price );
        test.subtests["C"].End();

        test.End();
    }

    {
        auto& test = m_classTest.subtests["ProductManager"].subtests["AddProduct2"];
        test.Begin("ProductManager man; man.AddProduct(\"TEST\", 123); is item added?");

        ProductManager man;
        man.AddProduct( FoodProduct( "TEST", 123, 45, "ABC" ) );

        test.subtests["A"].Begin( "man.m_foodProducts.size() = 1?");
        test.subtests["A"].Result( 1, man.m_foodProducts.size() );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "man.m_foodProducts[0].m_name = TEST?");
        test.subtests["B"].Result( "TEST", man.m_foodProducts[0].m_name );
        test.subtests["B"].End();

        test.subtests["C"].Begin( "man.m_foodProducts[0].m_price = 123?");
        test.subtests["C"].Result( float( 123 ), man.m_foodProducts[0].m_price );
        test.subtests["C"].End();

        test.subtests["D"].Begin( "man.m_foodProducts[0].m_calories = 45?");
        test.subtests["D"].Result( int( 45 ), man.m_foodProducts[0].m_calories );
        test.subtests["D"].End();

        test.subtests["E"].Begin( "man.m_foodProducts[0].m_brand = 123?");
        test.subtests["E"].Result( "ABC", man.m_foodProducts[0].m_brand );
        test.subtests["E"].End();

        test.End();
    }


    // TODO: Uncomment out once you've implemented MovieProduct!
    /*
    {
        auto& test = m_classTest.subtests["ProductManager"].subtests["AddProduct3"];
        test.Begin("ProductManager man; man.AddProduct(\"TEST\", 123); is item added?");

        ProductManager man;
        man.AddProduct( MovieProduct( "TEST", 123, "ABC", 45 ) );

        test.subtests["A"].Begin( "man.m_movieProducts.size() = 1?");
        test.subtests["A"].Result( 1, man.m_movieProducts.size() );
        test.subtests["A"].End();

        test.subtests["B"].Begin( "man.m_movieProducts[0].m_name = TEST?");
        test.subtests["B"].Result( "TEST", man.m_movieProducts[0].m_name );
        test.subtests["B"].End();

        test.subtests["C"].Begin( "man.m_movieProducts[0].m_price = 123?");
        test.subtests["C"].Result( float( 123 ), man.m_movieProducts[0].m_price );
        test.subtests["C"].End();

        test.subtests["D"].Begin( "man.m_movieProducts[0].m_year = 45?");
        test.subtests["D"].Result( int( 45 ), man.m_movieProducts[0].m_year );
        test.subtests["D"].End();

        test.subtests["E"].Begin( "man.m_movieProducts[0].m_rating = 123?");
        test.subtests["E"].Result( "ABC", man.m_movieProducts[0].m_rating );
        test.subtests["E"].End();

        test.End();
    }
    */

    m_classTest.End();
}
