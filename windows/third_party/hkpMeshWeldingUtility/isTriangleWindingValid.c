// hkpMeshWeldingUtility::isTriangleWindingValid(unsigned int, hkpBvTreeShape const*)  Windows 0x6835e0

undefined1 * FUN_006835e0(undefined1 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int iVar3;
  char cVar4;
  undefined4 uStack_224;
  undefined4 uStack_21c;
  undefined1 auStack_210 [524];
  
  piVar1 = (int *)(**(code **)(*param_3 + 0x10))();
  uStack_21c = (**(code **)(*piVar1 + 0x14))(param_2,auStack_210);
  (**(code **)(*DAT_02dad2d0 + 0x14))((int)&uStack_224 + 3,0xfe98751e);
  cVar4 = (char)((uint)unaff_ESI >> 0x18);
  if (cVar4 != '\0') {
    (**(code **)(*DAT_02dad2d0 + 0x10))(0xfe98751e,(uint)DAT_02dad2d0 & 0xffffff00);
  }
  iVar3 = 0;
  *param_1 = 1;
  do {
    iVar2 = FUN_00683250(param_3,uStack_224,param_2,iVar3,0,auStack_210 + -0x18);
    if (iVar2 == 1) {
      *param_1 = 0;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  if (cVar4 != '\0') {
    (**(code **)(*DAT_02dad2d0 + 0x10))(0xfe98751e,1);
  }
  return param_1;
}

