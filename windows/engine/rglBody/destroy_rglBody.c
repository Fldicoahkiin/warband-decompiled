// rglBody::~rglBody()  Windows 0x43b2f0

undefined4 * __thiscall FUN_0043b2f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 & 2) == 0) {
    *param_1 = rglBody::vftable;
    if ((undefined4 *)param_1[0x28] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x28])(1);
      param_1[0x28] = 0;
    }
    *param_1 = rglResource::vftable;
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
  }
  else {
    iVar2 = param_1[-1];
    puVar1 = param_1 + -1;
    puVar3 = param_1 + iVar2 * 0x29;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar4 = puVar3 + -0x29;
      *puVar4 = rglBody::vftable;
      if ((undefined4 *)puVar3[-1] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar3[-1])(1);
        puVar3[-1] = 0;
      }
      *puVar4 = rglResource::vftable;
      FUN_00452ed0();
      puVar3 = puVar4;
    }
    param_1 = puVar1;
    if ((param_2 & 1) != 0) {
      FUN_00625b52(puVar1);
      return puVar1;
    }
  }
  return param_1;
}

