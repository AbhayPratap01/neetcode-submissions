class ParkingSystem {
public:
    unordered_map<string,int> map;
    
    ParkingSystem(int big, int medium, int small) {
        map["big"]=big;
        map["medium"]=medium;
        map["small"]=small;
    }
    bool addCar(int carType) {
        if(carType==1 && map["big"]>0){
            map["big"]--;
            return true;
        }
        else if(carType==2 && map["medium"]>0){
            map["medium"]--;
            return true;
        }
        else if(carType==3 && map["small"]>0){
            map["small"]--;
            return true;
        }
        return false;
    }
};
