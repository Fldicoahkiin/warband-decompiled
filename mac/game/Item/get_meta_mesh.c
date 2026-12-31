// Item::get_meta_mesh() const  macOS 0x1008dc308

undefined8 FUN_1008dc308(int *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *param_1;
  if (((long)iVar1 < 0) || (DAT_1028261f0 <= iVar1)) {
    return 0;
  }
  uVar2 = FUN_1008dd46a((long)iVar1 * 0xd28 + DAT_1028261e8,param_2,
                        *(undefined1 *)((long)param_1 + 7));
  return uVar2;
}

