#ifndefine _CREDITCARD_PAYMENTSTRATEGY
#DEFINE _CREDITCARD_PAYMENTSTRATEGY

class creditcardpaymentstrategy{
public:

string pay() override{
return "creditcard";
}
}