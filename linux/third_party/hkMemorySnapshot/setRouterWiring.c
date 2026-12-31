// hkMemorySnapshot::setRouterWiring(int, int, int, int, int)  Linux 0x1111df0

/* hkMemorySnapshot::setRouterWiring(int, int, int, int, int) */

void __thiscall
hkMemorySnapshot::setRouterWiring
          (hkMemorySnapshot *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  *(int *)(this + 0x28) = param_1;
  *(int *)(this + 0x2c) = param_2;
  *(int *)(this + 0x30) = param_3;
  *(int *)(this + 0x34) = param_4;
  *(int *)(this + 0x38) = param_5;
  return;
}

