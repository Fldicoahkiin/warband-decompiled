// Agent::check_musket_behaviour(int, Item&, float, float, float)  Linux 0x107df60

/* Agent::check_musket_behaviour(int, Item&, float, float, float) */

void __thiscall
Agent::check_musket_behaviour
          (Agent *this,int param_1,Item *param_2,float param_3,float param_4,float param_5)

{
  if (((module_ini_options._392_4_ != 0) && (param_1 == 9)) && (param_4 < param_5)) {
    FUN_0107d5f0(this,param_2);
    return;
  }
  return;
}

