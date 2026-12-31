// Item_kind::get_relevant_char_property(int&, int&)  macOS 0x1009480d4

bool FUN_1009480d4(long param_1,int param_2,undefined8 param_3,ulong param_4,ulong param_5,
                  uint param_6,uint param_7,uint param_8)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  undefined1 local_34 [4];
  
  lVar4 = DAT_1028261e8;
  piVar1 = (int *)(param_1 + 0x2f0 + (long)param_2 * 8);
  iVar2 = *piVar1;
  cVar5 = FUN_100946cae(param_1,piVar1,local_34);
  if (cVar5 == '\0') {
    bVar6 = false;
  }
  else {
    uVar3 = *(ulong *)(lVar4 + 0xcb0 + (long)iVar2 * 0xd28);
    bVar6 = false;
    if (((uVar3 & param_4) == param_4) && ((param_5 & uVar3) == 0)) {
      if (param_6 == 0xffffffff) {
        bVar6 = true;
      }
      else {
        uVar7 = (uint)uVar3 & 0xff;
        bVar6 = uVar7 == param_8 || (uVar7 == param_7 || uVar7 == param_6);
      }
    }
  }
  return bVar6;
}

