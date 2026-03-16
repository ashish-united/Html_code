function data()
{
var mobile=document.getElementById("mob").Value;
let pass=document.getElementById("pass").Value;
if(mobile!=10)
{
    alert("Enter the 10 digit number");
    return false;
}
else if(mobile=="")
{
    alert("Enter Mobile Number");
    return false;
}
}