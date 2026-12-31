// Terrain_generator::get_fauna_match(int const&, int const&, int const&)  macOS 0x10097eb76

undefined4 FUN_10097eb76(undefined8 param_1,int *param_2,uint *param_3,undefined4 *param_4)

{
  byte bVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = (long)*param_2;
  switch(*param_4) {
  case 0:
    bVar1 = *(byte *)(DAT_102826718 + 0x9a + lVar2 * 0xb8) & 0x40;
    break;
  case 1:
    if ((*(byte *)(DAT_102826718 + 0x9a + lVar2 * 0xb8) & 0x48) != 0) {
      return 0;
    }
    goto switchD_10097eb9a_default;
  case 2:
    bVar1 = *(byte *)(DAT_102826718 + 0x9a + lVar2 * 0xb8) & 8;
    break;
  case 3:
    bVar1 = *(byte *)(DAT_102826718 + 0x9b + lVar2 * 0xb8) & 2;
    break;
  default:
    goto switchD_10097eb9a_default;
  }
  if (bVar1 == 0) {
    return 0;
  }
switchD_10097eb9a_default:
  switch(*param_3) {
  case 2:
    bVar1 = *(byte *)(DAT_102826718 + 0x98 + lVar2 * 0xb8) & 8;
    goto joined_r0x00010097ec42;
  case 3:
switchD_10097ec18_caseD_3:
    bVar1 = *(byte *)(DAT_102826718 + 0x98 + lVar2 * 0xb8) & 4;
    break;
  case 4:
    bVar1 = *(byte *)(DAT_102826718 + 0x98 + lVar2 * 0xb8) & 0x10;
joined_r0x00010097ec42:
    if (bVar1 == 0) {
      return 0;
    }
    goto LAB_10097ec7c;
  case 5:
    bVar1 = *(byte *)(DAT_102826718 + 0x98 + lVar2 * 0xb8) & 0x20;
    break;
  default:
    if ((*param_3 & 7) == 7) goto switchD_10097ec18_caseD_3;
    goto LAB_10097ec7c;
  case 10:
    bVar1 = *(byte *)(DAT_102826718 + 0x99 + lVar2 * 0xb8) & 8;
    break;
  case 0xb:
    bVar1 = *(byte *)(DAT_102826718 + 0x99 + lVar2 * 0xb8) & 4;
    break;
  case 0xc:
    bVar1 = *(byte *)(DAT_102826718 + 0x99 + lVar2 * 0xb8) & 0x10;
    break;
  case 0xd:
    bVar1 = *(byte *)(DAT_102826718 + 0x99 + lVar2 * 0xb8) & 0x20;
  }
  uVar3 = 0;
  if (bVar1 != 0) {
LAB_10097ec7c:
    uVar3 = 0x3f800000;
  }
  return uVar3;
}

