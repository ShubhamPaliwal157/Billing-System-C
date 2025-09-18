#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Making a supermarket billing system.

//store's name
char shop_name[] = "Paliwal Mart";

//clerk structure prototype
struct clerks{
    int id;
    char name[25];
    char clerkpass[25];
};

struct products{
    int pid; //id
    int price;
    float pdis; //discount
    char pname[40]; //product name
};

int main(){

    int login(void);

    login();
    
}

int login(){
    char password[25];
    int id=0, incorrect_attempts=0;
    int billing(void);

struct clerks clerk[8] = {
    {101, "Jason", "E1pass"},
    {102, "Aaron", "E2pass"},
    {103, "Baron", "E3pass"},
    {104, "Sean", "E4pass"},
    {105, "Ruby", "E5pass"},
    {106, "Jessica", "E6pass"},
    {107, "Shakira", "E7pass"},
    {108, "Rashi", "E8pass"}
};

    printf("Welcome to %s!\n", shop_name);

    loginstart:
    if(incorrect_attempts > 5){
        printf("too many incorrect attempts.");
        return 1;
    }

    printf("Enter cashier id: ");
    scanf(" %d", &id);
    if(!id) goto loginstart;

    printf("Hello %s! Please enter your password: ", clerk[id-101].name);
    scanf("%s", password);

    //check password
    if(strcmp(password, clerk[id-101].clerkpass)){
        printf("Incorrect, please try again.");
        ++incorrect_attempts;
        goto loginstart;
    }

    //start billing
    billing();

}

int billing(){

    int prod_id, amount, index, flatdis;
    float total=0;
    char ch, pitem[58], billing;
    FILE *bill;

    

struct products item[100] = {
    {1, 100, 0.0, "Apple"},
    {2, 80, 0.0, "Banana"},
    {3, 90, 10.0, "Orange"},
    {4, 65, 50.0, "Toothbrush (Buy 1 Get 1)"},
    {5, 55, 0.0, "Onion (1kg)"},
    {6, 60, 33.3, "Tomato (Buy 2 Get 1)"},
    {7, 75, 0.0, "Potato (1kg)"},
    {8, 140, 15.0, "Milk (1L)"},
    {9, 160, 10.0, "Bread"},
    {10, 200, 20.0, "Cheese Slice Pack"},
    {11, 175, 0.0, "Butter (500g)"},
    {12, 195, 5.0, "Eggs (Dozen)"},
    {13, 230, 0.0, "Frozen Peas (1kg)"},
    {14, 190, 5.0, "Yogurt (500ml)"},
    {15, 220, 10.0, "Ghee (200ml)"},
    {16, 300, 50.0, "Dish Soap (Buy 1 Get 1)"},
    {17, 180, 0.0, "Mango"},
    {18, 260, 33.3, "Jam (Buy 2 Get 1)"},
    {19, 120, 0.0, "Carrot (1kg)"},
    {20, 110, 0.0, "Cucumber (1kg)"},
    {21, 150, 10.0, "Rice (1kg)"},
    {22, 145, 5.0, "Wheat Flour (1kg)"},
    {23, 135, 0.0, "Sugar (1kg)"},
    {24, 50, 0.0, "Salt (1kg)"},
    {25, 350, 0.0, "Cooking Oil (1L)"},
    {26, 470, 20.0, "Olive Oil (500ml)"},
    {27, 140, 0.0, "Pasta"},
    {28, 90, 0.0, "Instant Noodles"},
    {29, 290, 15.0, "Cornflakes"},
    {30, 275, 10.0, "Oats"},
    {31, 180, 5.0, "Tea (250g)"},
    {32, 320, 10.0, "Coffee (200g)"},
    {33, 90, 5.0, "Cream Biscuits"},
    {34, 120, 10.0, "Chocolate Bar"},
    {35, 70, 0.0, "Toffee Packet"},
    {36, 240, 33.3, "Peanut Butter (Buy 2 Get 1)"},
    {37, 265, 20.0, "Mixed Fruit Jam"},
    {38, 285, 0.0, "Honey (250ml)"},
    {39, 160, 0.0, "Tomato Ketchup"},
    {40, 180, 0.0, "Mayonnaise"},
    {41, 145, 5.0, "Mustard Sauce"},
    {42, 135, 10.0, "Soy Sauce"},
    {43, 115, 0.0, "Vinegar"},
    {44, 210, 0.0, "Pickle Jar"},
    {45, 140, 0.0, "Canned Beans"},
    {46, 210, 0.0, "Canned Corn"},
    {47, 250, 10.0, "Canned Tuna"},
    {48, 275, 5.0, "Frozen Sweet Corn"},
    {49, 350, 0.0, "Frozen Pizza"},
    {50, 360, 15.0, "Ice Cream (500ml)"},
    {51, 280, 10.0, "French Fries (frozen)"},
    {52, 450, 0.0, "Chicken Breast (1kg)"},
    {53, 520, 0.0, "Minced Beef (1kg)"},
    {54, 500, 0.0, "Fish Fillet (1kg)"},
    {55, 300, 20.0, "Sausage Pack"},
    {56, 320, 0.0, "Bacon"},
    {57, 140, 0.0, "Toothpaste"},
    {58, 250, 10.0, "Shampoo"},
    {59, 260, 5.0, "Conditioner"},
    {60, 80, 0.0, "Bath Soap"},
    {61, 230, 20.0, "Body Wash"},
    {62, 220, 0.0, "Face Wash"},
    {63, 200, 5.0, "Deodorant"},
    {64, 150, 0.0, "Shaving Razor"},
    {65, 180, 0.0, "Shaving Cream"},
    {66, 240, 5.0, "Sanitary Pads"},
    {67, 120, 0.0, "Tissue Box"},
    {68, 150, 0.0, "Toilet Paper (4 roll)"},
    {69, 100, 0.0, "Handwash"},
    {70, 350, 10.0, "Laundry Detergent"},
    {71, 270, 0.0, "Floor Cleaner"},
    {72, 160, 0.0, "Bleach"},
    {73, 300, 15.0, "Disinfectant Spray"},
    {74, 120, 0.0, "Trash Bags (roll)"},
    {75, 110, 0.0, "Aluminum Foil"},
    {76, 90, 0.0, "Plastic Wrap"},
    {77, 130, 0.0, "Paper Towels"},
    {78, 100, 0.0, "Notebook"},
    {79, 50, 0.0, "Ball Pen"},
    {80, 30, 0.0, "Pencil"},
    {81, 20, 0.0, "Eraser"},
    {82, 25, 0.0, "Sharpener"},
    {83, 150, 0.0, "Scissors"},
    {84, 70, 0.0, "Glue Stick"},
    {85, 180, 0.0, "Stapler"},
    {86, 100, 0.0, "File Folder"},
    {87, 60, 0.0, "Ruler"},
    {88, 200, 5.0, "Color Markers"},
    {89, 150, 0.0, "AA Batteries (2 pk)"},
    {90, 350, 0.0, "Extension Cord"},
    {91, 200, 5.0, "LED Bulb"},
    {92, 400, 0.0, "Flashlight"},
    {93, 300, 0.0, "Umbrella"},
    {94, 80, 0.0, "Reusable Shopping Bag"},
    {95, 120, 0.0, "Steel Water Bottle"},
    {96, 190, 0.0, "Juice (1L)"},
    {97, 150, 5.0, "Cold Drink (1L)"},
    {98, 220, 10.0, "Energy Drink"},
    {99, 145, 33.3, "Paper Cup Pack (Buy 2 Get 1)"},
    {100, 240, 50.0, "Stationery Pack (Buy 1 Get 1)"}
};

    startbilling:
    flatdis=0, total=0;
    char empty_item[] = "item                               \t: amount : discount \n";
    strcpy(pitem, empty_item);
    
    bill = fopen("bill.txt", "w");

    printf("Start billing, enter 0 to end \nID Amount\n");

    fprintf(bill, "Thanks for purchasing at %s\n", shop_name);
    fputs("---------------------------------------------------------\n",bill);
    fputs(empty_item,bill);

    while(1){
        // fputc('\n',bill);
        scanf(" %d %d", &prod_id, &amount);
        total += item[prod_id].price * amount * ((100-item[prod_id].pdis)/100);
        //exit condition
        if(prod_id==0){
            printf("Enter discount coupon: ");
            scanf(" %d", &flatdis);
            total -= flatdis;
            if(total<0) total = 0;
            for(index=0; index<35; index++){
                fputc(' ', bill);
            }
            fprintf(bill, "\t:        : -%d       \n", flatdis);
            fprintf(bill, "Total = %.2f\n", total);
            fclose(bill);
            break;
        }
        
        //product name column condition
        for(index = 0; index<35; index++){
            //empty space
            if(item[prod_id].pname[index]=='\0') pitem[index] = ' ';
            //product name
            else pitem[index] = item[prod_id].pname[index];
        }

        //amount
        index+=3;
        pitem[index] = '0' + amount;
        index++;
        //empty space after amount
        for(;index<45;index++) pitem[index] = ' ';
        index+=2;

        

        //product discount column condition

        //for no discount
        if(item[prod_id].pdis==0.0) for(;index<55;index++) pitem[index] = ' ';

        //discount without decimal
        else if(item[prod_id].pdis==(int)item[prod_id].pdis){
            //characters
            pitem[index] = '0' + ((int)item[prod_id].pdis % 10); index++;
            pitem[index] = '0' + ((int)item[prod_id].pdis / 10); index++;
            pitem[index] = '.'; index++;
            pitem[index] = '0'; index++;
            pitem[index] = '0'; index++;
            pitem[index] = ' '; index++;
            pitem[index] = '%'; index++;
            for(;index<55;index++) pitem[index] = ' '; //empty space
        }

        else{
            //characters before decimal
            pitem[index] = '0' + ((int)item[prod_id].pdis % 10); index++;
            pitem[index] = '0' + ((int)item[prod_id].pdis / 10); index++;
            //decimal
            pitem[index] = '.'; index++;
            pitem[index] = '3'; index++;
            pitem[index] = '3'; index++;
            pitem[index] = ' '; index++;
            pitem[index] = '%'; index++;
            for(;index<55;index++) pitem[index] = ' '; //empty space
        }
        pitem[index++] = '\n';
        pitem[index] = '\0'; // Null-terminate string

        //input the line into the bill file;
        fputs(pitem,bill);
        strcpy(pitem, empty_item);

    }

    //priting bill
    printf("Enter any key to print the bill and q to quit\n");
    scanf(" %c", &billing);
    if(billing=='q' || billing == 'q') return 0;

    bill = fopen("bill.txt", "r");

    if(bill == NULL){
        printf("Error opening the file.\n");
        return 1;
    }

    for(index = 0; (ch = fgetc(bill))!=EOF; index++){
        printf("%c",ch);
    }
    fgetc(stdin);
    fclose(bill);

    if(remove("bill.txt") == 0){
        printf("Bill printed successfully.\n\n");
    } else{
        printf("Error printing the bill.\n\n");
    }

    goto startbilling;
    
}

