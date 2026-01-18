#include <iostream>
int main() {
   std::cout << "this is changed 2nd time on master\n";
    //i am from 1stBranch changing this 1st time in 1.cpp
   std::cout << "this is changed on 3rdBranch\n";
    //  //i am from 3stBranch changing this 1st time in 1.cpp
  //i am now in master branch after merging 1stBranch in it 
     //i am from 2stBranch changing this 1st time in this branch in 1.cpp
     //i am from 2stBranch changing this 2nd time in 1.cpp
    // i am from 3stBranch changing this 2nd time in 1.cpp
    return 0;
}
