// Item_kind::read(rglIO_Stream&, int)  Windows 0x4e14f0

void __thiscall FUN_004e14f0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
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
  char *pcStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  int iVar4;
  int iStack_4c;
  
  iStack_218 = param_1 + 0x120;
  iStack_21c = 0x4e1513;
  (**(code **)(*param_2 + 0x54))();
  iStack_21c = param_1 + 0x90;
  iStack_220 = 0x4e1523;
  (**(code **)(*param_2 + 0x54))();
  piStack_224 = (int *)0x4e152d;
  iStack_220 = param_1;
  (**(code **)(*param_2 + 0x54))();
  piStack_224 = (int *)0x4e1534;
  FUN_00453530();
  piStack_224 = (int *)0x4e153b;
  FUN_00453530();
  piVar1 = (int *)(param_1 + 0x208);
  iStack_228 = 0x4e154b;
  piStack_224 = piVar1;
  (**(code **)(*param_2 + 0x4c))();
  if (0x10 < *piVar1) {
    iStack_228 = 0x4e1558;
    iStack_228 = FUN_00452f30();
    pcStack_22c = "Error too many variation on mesh %s";
    iStack_230 = 0x4e1563;
    FUN_00455da0();
  }
  iVar4 = 0;
  if (0 < *piVar1) {
    iVar3 = param_1 + 0x2e0;
    do {
      iStack_228 = iVar3 + -0x90;
      pcStack_22c = (char *)0x4e1590;
      (**(code **)(*param_2 + 0x54))();
      iStack_230 = 0x4e159a;
      pcStack_22c = (char *)iVar3;
      (**(code **)(*param_2 + 0x48))();
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x98;
    } while (iVar4 < *piVar1);
  }
  iStack_228 = param_1 + 0xbd0;
  pcStack_22c = (char *)0x4e15be;
  (**(code **)(*param_2 + 0x40))();
  pcStack_22c = (char *)(param_1 + 0xbd8);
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
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x1f0)) {
      iVar3 = param_1 + 0x1b0;
      do {
        (**(code **)(*param_2 + 0x4c))(iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar4 < *(int *)(param_1 + 0x1f0));
    }
  }
  if (1 < iStack_4c) {
    uVar2 = FUN_00452f30();
    __snprintf((char *)&iStack_254,0x200,"Item %s",uVar2);
    FUN_004e2300(param_2,&iStack_254,0);
  }
  *(undefined4 *)(param_1 + 0x204) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc20) = 0x3f800000;
  return;
}

