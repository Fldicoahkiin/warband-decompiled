// rglManifold::regions_are_same(int const&, int const&, bool const&)  macOS 0x1009108ec

undefined8 FUN_1009108ec(long param_1,int *param_2,int *param_3,char *param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar2 = *(long *)(param_1 + 0x18);
  lVar3 = (long)*param_2 * 0x90;
  uVar8 = *(uint *)(lVar2 + 0x48 + lVar3);
  uVar7 = 0xffffffff;
  if ((uVar8 == 99999999) && (*param_4 != '\0')) {
    uVar8 = *(uint *)(lVar2 + 0x4c + lVar3);
    uVar7 = *(uint *)(lVar2 + 0x50 + lVar3);
  }
  uVar4 = (long)*param_3 * 0x90;
  uVar6 = *(uint *)(lVar2 + 0x48 + uVar4);
  uVar5 = 0xfffffffe;
  if ((*param_4 != '\0') && (uVar6 == 99999999)) {
    uVar6 = *(uint *)(lVar2 + 0x4c + uVar4);
    uVar1 = *(uint *)(lVar2 + 0x50 + uVar4);
    uVar4 = (ulong)uVar1;
    uVar5 = 0xfffffffe;
    if (-1 < (int)uVar1) {
      uVar5 = uVar1;
    }
  }
  return CONCAT71((int7)(uVar4 >> 8),
                  (uVar7 == uVar5 || uVar7 == uVar6) || (uVar8 == uVar5 || uVar8 == uVar6));
}

