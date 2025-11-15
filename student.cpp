// SPDX-License-Identifier: MIT
pragma solidity ^0.8.0;

contract StudentData{
    struct Student{
        uint id;
        string name;
        uint age;
        
    }

    Student[] public students;
    address public owner;

    event studentcreate(uint id, string name, uint age);
    constructor()
    {
        owner=msg.sender;
    }

    function addstudent(uint _id, string memory _name, uint _age) public{
        students.push(Student(_id,_name,_age)); //push the student details into the array))
        emit studentcreate(_id, _name, _age);
    }

    function getdata() public view returns(uint){
        return students.length;
}

fallback() external payable { } 
receive() external payable { }  
}
