// Item_kind::read(rglIO_Stream&, int)  Windows 0x4e14f0

void __thiscall FUN_004e14f0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_254;
  int iStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  int iStack_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  int iStack_230;
  int iVar5;
  int iStack_4c;
  
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x54))();
  FUN_00453530();
  FUN_00453530();
  piVar1 = (int *)(param_1 + 0x208);
  (**(code **)(*param_2 + 0x4c))();
  if (0x10 < *piVar1) {
    cVar2 = FUN_00452f30();
    iStack_230 = 0x4e1563;
    FUN_00455da0("Error too many variation on mesh %s",cVar2);
  }
  iVar5 = 0;
  if (0 < *piVar1) {
    do {
      (**(code **)(*param_2 + 0x54))();
      iStack_230 = 0x4e159a;
      (**(code **)(*param_2 + 0x48))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *piVar1);
  }
  (**(code **)(*param_2 + 0x40))();
  iStack_230 = 0x4e15ce;
  (**(code **)(*param_2 + 0x40))();
  iStack_230 = param_1 + 0xbe0;
  iStack_234 = 0x4e15de;
  (**(code **)(*param_2 + 0x4c))();
  iStack_234 = param_1 + 0xbe8;
  iStack_238 = 0x4e15ee;
  (**(code **)(*param_2 + 0x40))();
  iStack_238 = param_1 + 0xc0c;
  iStack_23c = 0x4e15fe;
  (**(code **)(*param_2 + 0x38))();
  iStack_23c = param_1 + 0xc24;
  iStack_240 = 0x4e160e;
  (**(code **)(*param_2 + 0x4c))();
  iStack_240 = param_1 + 0xc00;
  iStack_244 = 0x4e161e;
  (**(code **)(*param_2 + 0x4c))();
  iStack_244 = param_1 + 0xc04;
  iStack_248 = 0x4e162e;
  (**(code **)(*param_2 + 0x4c))();
  iStack_248 = param_1 + 0xc08;
  iStack_24c = 0x4e163e;
  (**(code **)(*param_2 + 0x4c))();
  iStack_24c = param_1 + 0xbf4;
  iStack_250 = 0x4e164e;
  (**(code **)(*param_2 + 0x4c))();
  iStack_250 = param_1 + 0xbf0;
  iStack_254 = 0x4e165e;
  (**(code **)(*param_2 + 0x4c))();
  iStack_254 = param_1 + 0xbf8;
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xbfc);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xc10);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xc14);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xc18);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xc1c);
  if (2 < iStack_4c) {
    (**(code **)(*param_2 + 0x4c))((int *)(param_1 + 0x1f0));
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x1f0)) {
      iVar4 = param_1 + 0x1b0;
      do {
        (**(code **)(*param_2 + 0x4c))(iVar4);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 4;
      } while (iVar5 < *(int *)(param_1 + 0x1f0));
    }
  }
  if (1 < iStack_4c) {
    uVar3 = FUN_00452f30();
    __snprintf((char *)&iStack_254,0x200,"Item %s",uVar3);
    FUN_004e2300(param_2,&iStack_254,0);
  }
  *(undefined4 *)(param_1 + 0x204) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc20) = 0x3f800000;
  return;
}

