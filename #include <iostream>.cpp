#include <iostream>
#include <string>
#include <vector>
//commen to create new commit

int main(){
    double userIn1 = 0;
    double userIn2 = 0;
    double answer = 0;
    std::string mathType;
    std::string negate;
    bool recallMem = false;
    bool unsummon = false;
    std::vector <double> answerArray;

    while(unsummon == false){
      if(answerArray.size() >= 0 && recallMem == true ){
        userIn1 = answerArray.front();
        std::cin >> mathType;
        std::cin >> userIn2;
        answerArray.clear();
        recallMem = false;
      }
      else{
        std::cout << "Input 2 value expression with spaces in between each value and operator" << std::endl;
        std::cin >> userIn1;
        std::cin >> mathType;
        std::cin >> userIn2;
      }

    if(mathType == "+"){
        answer = userIn1 + userIn2;
    }

    else if(mathType == "-"){
        answer = userIn1 - userIn2;
    }

    else if(mathType == "*"){
        answer = userIn1 * userIn2;
    }

    else if(mathType == "/"){
        answer = userIn1 / userIn2;
    }
    else{
        std::cout << "invalid input" << std::endl;
    }

      std::cout << userIn1 << " " << mathType << " " << userIn2 << " = " << answer << std::endl;
      answerArray.push_back(answer);
      std::cout << "Type (mem) if you want to use " << answer << " as your next input" << std::endl;
      std::cin >> negate;
      
      if(negate == "mem"){
        recallMem = true;
      }
      else{
      std::cout << "to stop program type (off)" << std::endl;
      std::cin >> negate;
        if(negate == "off" || negate == "Off" || negate == "OFF"){
            unsummon = true;
        }
        else {
            unsummon = false;
      }
    }
  }

}