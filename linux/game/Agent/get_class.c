// Agent::get_class() const  Linux 0x1096ca0

/* Agent::get_class() const */

int __thiscall Agent::get_class(Agent *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x988) < 0) {
    uVar1 = FUN_0107d3a0();
    return uVar1;
  }
  return *(int *)(this + 0x988);
}

