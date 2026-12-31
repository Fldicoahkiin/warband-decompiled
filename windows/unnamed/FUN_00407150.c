// FUN_00407150  Windows 0x407150

int __thiscall FUN_00407150(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *_Dst;
  undefined4 *puVar1;
  uint _MaxCount;
  
  if (*(uint *)(param_2 + 0x14) < param_3) {
    FUN_00623dfa();
  }
  _MaxCount = *(int *)(param_2 + 0x14) - param_3;
  if (param_4 < _MaxCount) {
    _MaxCount = param_4;
  }
  if (param_1 == param_2) {
    FUN_00406ba0(_MaxCount + param_3,0xffffffff);
    FUN_00406ba0(0,param_3);
    return param_1;
  }
  if (_MaxCount == 0xffffffff) {
    FUN_00623dc2();
  }
  if (*(uint *)(param_1 + 0x18) < _MaxCount) {
    FUN_00406c30(_MaxCount,*(undefined4 *)(param_1 + 0x14));
  }
  else if (_MaxCount == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      *(undefined1 *)(param_1 + 4) = 0;
      return param_1;
    }
    **(undefined1 **)(param_1 + 4) = 0;
    return param_1;
  }
  if (_MaxCount != 0) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    puVar1 = (undefined4 *)(param_1 + 4);
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      _Dst = puVar1;
    }
    else {
      _Dst = (undefined4 *)*puVar1;
    }
    _memcpy_s(_Dst,*(uint *)(param_1 + 0x18),(void *)(param_2 + param_3),_MaxCount);
    *(uint *)(param_1 + 0x14) = _MaxCount;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar1 = (undefined4 *)*puVar1;
    }
    *(undefined1 *)((int)puVar1 + _MaxCount) = 0;
  }
  return param_1;
}

