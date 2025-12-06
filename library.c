#include<stdio.h>
int main(){

    int choice,subcategory;

    printf("===============Welcome to Library===============\n");
    
    printf("==========This Library Shows==========\n");
    
    printf("=====Book Title - Author's Name - Published Date=====\n");

    printf("1.FICTION BOOKS\n");
    printf("2.SCIENCE & TECHNOLOGY\n");
    printf("3.MYSTERY & THRILLER\n");
    printf("4.FANTACY & ADVENTURE\n");
    printf("5.BIOGRAPHY & REAL LIFE\n");


    printf("ENTER YOUR CHOICE:\n");

    scanf("%d",&choice);


    printf("You have entered %d choice\n",choice);

    switch (choice)
    {
    case 1:
        printf("=====FICTION BOOKS=====\n");
        printf("1.Drama\n");
        printf("2.Historical\n");
        printf("3.Fantasy Fiction\n");
        printf("4.Adventury Fiction\n");


        printf("Enter Sub-Category: \n");

        scanf("%d",&subcategory);


        printf("You have entered Sub-Category as %d \n",subcategory);

        if (subcategory==1)
        {
            printf("Shadows of the Forgotten City — Liana Hartwell (2014)\n");
            printf("The Dream Collector — Mara Ellington (2013)\n");
            printf("Whispers in the Silent Valley — Rowan Hale (2017)\n");
            printf("The Clockmaker’s Daughter — Evelyn Marek (2012)\n");
            printf("Emberlight Rising — Orion West (2022)");
            
        }
        else if (subcategory==2)
        {
            printf("The Secret Garden of Echoes — Elara Winslow (2011)\n");
            printf("The Ocean Between Lanterns — Simone Arlette (2010)\n");
            printf("The Fallen Kingdom — Tristan Lowell (2019)\n");
            printf("Children of the Broken Sky — Tessa Blackwood (2020)\n");
            printf("Through the Iron Gate — Holden Carter (2016)\n");
        }

        else if (subcategory==3)
        {
            printf("A Kingdom Made of Stars — Damien Rivers (2021)\n");
            printf("The Firebird’s Promise — Aria Caldwell (2010)\n");
            printf("The Map of Endless Nights — Jonah Rivers (2014)\n");
            printf("The Wolf Who Stole the Sun — Ember Vance (2017)\n");
            printf("The Storm Merchant — Callum Hayes (2018)\n");
        }
        else if (subcategory==4)
        {
            printf("The Voyage of Seven Suns — Cassandra Dawn (2016)\n");
            printf("Lost Souls of Winter Haven — Nolan Brice (2015)\n");
            printf("Journey Through the Crystal Caverns — Jasper Lyre (2019)\n");
            printf("The River of Light — Selene Wilder (2013)\n");
            printf("Path of the Wind Riders — Kael Rowen (2021)\n");
        }

        else{
            printf("Invalid Sub-Category\n");
        }

        printf("=====Thankyou for using the library=====");
        
        break;

    case 2:
        printf("=====SCIENCE & TECHNOLOGY=====\n");
        printf("1.Artificial Intelligence\n");
        printf("2.Physics\n");
        printf("3.CyberSecurity\n");
        printf("4.Space Science\n");

        printf("Enter Sub-Category: \n");

        scanf("%d",&subcategory);


        printf("You have entered Sub-Category as %d \n",subcategory);

        if (subcategory==1)
        {
            printf("AI: The Future of Humanity — Dr. Adrian Clarke (2023)\n");
            printf("Machines That Think — Dr. Iris Valdez (2010)\n");
            printf("Cybernetic Dreams — Dr. Elise Navarro (2012)\n");
            printf("Robots Among Us — Nathan Li (2019)\n");
            printf("The Code That Changed the World — Victor Hammond (2021)\n");
        }
        else if(subcategory==2){
            printf("Quantum Paths and Particles — Dr. Mira Sokolov (2015)\n");
            printf("Inside the Atom — Prof. Helena Cruz (2012)\n");
            printf("The World of Nanobots — Dr. Tobias Kent (2018)\n");
            printf("Evolution of Smartphones — Riley Stern (2016)\n");
            printf("The Science of Everyday Wonders — Prof. Leo Barrett (2011)\n");
        }
        else if (subcategory==3)
        {
            printf("Digital Combat: Cybersecurity Explained — Selina Roy (2023)\n");
            printf("Engineering the Impossible — Dr. Cyrus Monroe (2017)\n");
            printf("The Hidden World of Microchips — Vivian Cortez (2016)\n");
            printf("The Internet Reborn — Harvey Kingston (2018)\n");
            printf("Virtual Reality & The New Age — Serena Kade (2017)\n");
        }
        else if(subcategory==4)
        {
            printf("Space: The Next Frontier — Amelia Rhodes (2013)\n");
            printf("Galaxy Explorers — Dr. Ravi Patel (2019)\n");
            printf("Life on Mars: A Scientific Blueprint — Dr. Aaron Wu (2022)\n");
            printf("Future Energy: Beyond Oil — Dr. Mariah Withers (2020)\n");
            printf("The Code That Changed the World — Victor Hammond (2021)\n");
        }
        else{
            printf("Invalid Sub-Category\n");
        }

        printf("=====Thankyou for using the library=====");

        break;

        case 3:

          printf("=====MYSTERY & THRILLER=====\n");
          printf("1.Crime\n");
          printf("2.Detective\n");
          printf("3.Thriller\n");
          printf("4.Suspense\n");


        printf("Enter Sub-Category: \n");

        scanf("%d",&subcategory);


        printf("You have entered Sub-Category as %d \n",subcategory);

        if (subcategory==1)
        {
            printf("Death on Silver Street — Naomi Rivers (2013)\n");
            printf("Murder at Frost Peak — Calvin Brooks (2009)\n");
            printf("Echoes of the Killer — Dana Ross (2016)\n");
            printf("Bloodline of Lies — Gregory Shaw (2010)\n");
            printf("The Hidden Key — Ethan Warner (2015)\n");
        }
        else if(subcategory==2){
            printf("The Case of the Missing Sapphire — Arthur Sterling (2009)\n");
            printf("The Detective of Broken Clocks — Lila Summers (2015)\n");
            printf("Voices in the Abandoned Tunnel — Clara Eastwood (2014)\n");
            printf("Seven Steps to the Truth — Fiona Delaney (2012)\n");
            printf("The Forgotten Diary — Nora Hathaway (2013)\n");
        }
        else if (subcategory==3)
        {
            printf("Midnight at Blackstone Manor — Vivian Hale (2017)\n");
            printf("The Stolen Identity — Maya Clarke (2018)\n");
            printf("The Vanishing Artist — Carter Bell (2019)\n");
            printf("A Stranger Behind the Door — Iris Maddox (2021)\n");
            printf("The Cursed Photograph — Peter Lang (2022)\n");
        }
        else if(subcategory==4)
        {
            printf("The Cipher of Room 47 — Damian Frost (2016)\n");
            printf("The Night the Lights Disappeared — Edgar Wolfe (2020)\n");
            printf("Seven Steps to the Truth — Fiona Delaney (2012)\n");
            printf("Bloodline of Lies — Gregory Shaw (2010)\n");
            printf("Echoes of the Killer — Dana Ross (2016)\n");
        }
        else{
            printf("Invalid Sub-Category\n");
        }

        printf("=====Thankyou for using the library=====");

        break;


        case 4:

        printf("=====FANTASY & ADVENTURE=====\n");
        printf("1.Adventure\n");
        printf("2.Magic\n");
        printf("3.Mythical Creatures\n");
        printf("4.Epic Fantasy\n");

        printf("Enter Sub-Category: \n");

        scanf("%d",&subcategory);


        printf("You have entered Sub-Category as %d \n",subcategory);

        if (subcategory==1)
        {
            printf("Journey Through the Crystal Caverns — Jasper Lyre (2019)\n");
            printf("The River of Light — Selene Wilder (2013)\n");
            printf("Path of the Wind Riders — Kael Rowen (2021)\n");
            printf("The Island of Eternal Storms — Saria Flint (2016)\n");
            printf("Battle of the Crystal Mountains — Rhys Kellan (2019)\n");
        }
        else if(subcategory==2){
            printf("The Magic of Old Runestones — Lyra Snow (2010)\n");
            printf("The Golden Phoenix Amulet — Leona Frost (2014)\n");
            printf("The Prince of Frozen Stars — Dorian Voss (2015)\n");
            printf("The Whispering Forest — Aira Thorn (2018)\n");
            printf("Guardians of the Seventh Gate — Malek Arden (2020)\n");
        }
        else if (subcategory==3)
        {
            printf("The Dragon of Silent Hills — Rowan Gale (2011)\n");
            printf("The Mermaid’s Secret — Isla Veridian (2013)\n");
            printf("The Stone Guardian — Fenric Vale (2012)\n");
            printf("Realm of the Fire Spirits — Orion Black (2017)\n");
            printf("Tales from the Ancient Sky — Caden Storm (2011)\n");
        }
        else if(subcategory==4)
        {
            printf("Warriors of the Forgotten Realm — Eliah Corvin (2022)\n");
            printf("Sword of the Moon King — Talon Whitmore (2018)\n");
            printf("Lost Souls of Winter Haven — Nolan Brice (2015)\n");
            printf("A Kingdom Made of Stars — Damien Rivers (2021)\n");
            printf("Emberlight Rising — Orion West (2022)\n");
        }
        else{
            printf("Invalid Sub-Category\n");
        }

        printf("=====Thankyou for using the library=====");

        break;


        case 5:

        printf("=====BIOGRAPHY & REAL LIFE=====\n");
        printf("1.Inspirational\n");
        printf("2.Historical Biography\n");
        printf("3.Travel Memoirs\n");
        printf("4.Medical / Science Biography\n");


        printf("Enter Sub-Category: \n");

        scanf("%d",&subcategory);


        printf("You have entered Sub-Category as %d \n",subcategory);

        if (subcategory==1)
        {
            printf("From Homeless to Hero — Victor Armand (2021)\n");
            printf("My Fight Against the Impossible — Rosa Vega (2009)\n");
            printf("How I Found My Purpose — Evelyn Marsh (2016)\n");
            printf("The Story of a Brave Heart — Hassan Malik (2012)\n");
            printf("My Life on the Open Road — Joanna Kingsley (2013)\n");
        }
        else if(subcategory==2){
            printf("A Journey Through War and Peace — Samuel Richter (2009)\n");
            printf("The Farmer Who Fed a Nation — Bartholomew Crane (2017)\n");
            printf("The Man Who Built Dreams — Richard Hale (2010)\n");
            printf("Notes of a Relentless Inventor — Charles Dwane (2014)\n");
            printf("50 Years of Teaching Wisdom — Margaret Lin (2011)\n");
        }
        else if (subcategory==3)
        {
            printf("Adventures of a Mountain Climber — Felix Rowland (2015)\n");
            printf("Across Oceans and Cultures — Dr. Marco Li (2018)\n");
            printf("My Musical Journey — Olivia Renard (2013)\n");
            printf("The Last Letter Home — Benjamin Clarke (2011)\n");
            printf("A Chef’s Secret Recipes — Andrea Solis (2019)\n");
        }
        else if(subcategory==4)
        {
            printf("The Woman Who Changed Medicine — Dr. Helena Sato (2018)\n");
            printf("A Doctor’s True Stories — Dr. Rahim Al-Karim (2020)\n");
            printf("A Life of Endless Curiosity — Dr. Sheila Grant (2014)\n");
            printf("Life on Mars: A Scientific Blueprint — Dr. Aaron Wu (2022)\n");
            printf("Future Energy: Beyond Oil — Dr. Mariah Withers (2020)\n");
        }
        else{
            printf("Invalid Sub-Category\n");
        }


        printf("=====Thankyou for using the library=====");

        break;








        
        


    
    default:
       
       printf("Invalid Choice!\n");

        break;

    }




    return 0;


}
