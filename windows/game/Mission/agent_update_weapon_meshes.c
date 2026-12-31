// Mission::agent_update_weapon_meshes(rglStrategic_entity*, Item const*, rglMeta_mesh**)  Windows 0x4f1bf0

void FUN_004f1bf0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  void *this;
  int iVar2;
  int *piVar3;
  undefined4 local_54;
  int local_50;
  char local_4c [12];
  undefined4 local_40 [16];
  
  local_4c[0] = '\0';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_4c[4] = '\0';
  local_4c[5] = '\0';
  local_4c[6] = '\0';
  local_4c[7] = '\0';
  local_4c[8] = '\0';
  local_4c[9] = '\0';
  local_4c[10] = 0;
  iVar2 = 3;
  piVar3 = (int *)(param_3 + 0x40);
  do {
    iVar1 = *(int *)(param_2 + iVar2 * 8);
    if ((-1 < iVar1) &&
       (this = (void *)(iVar1 * 0xc38 + DAT_008b8554),
       (*(uint *)((int)this + 0xbd8) & 0xf0000000) != 0 || (*(uint *)((int)this + 0xbdc) & 7) != 0))
    {
      FUN_004a03c0(this,local_40,&local_54,&local_50);
      if ((local_4c[local_50] == '\0') &&
         ((*(char *)((int)this + 0xbd0) != '\a' ||
          ((*(uint *)(param_2 + 4 + iVar2 * 8) & 0xffff) != 0)))) {
        local_4c[local_50] = '\x01';
        if (piVar3[4] == 0) {
          if (piVar3[-4] != 0) {
            *(undefined4 *)(piVar3[-4] + 0xe0) = 0xffff;
            iVar1 = piVar3[-4];
            FUN_004c2fb0(iVar1);
            FUN_004c5020(&local_54,iVar1,local_40);
          }
          if (*piVar3 != 0) {
            *(undefined4 *)(*piVar3 + 0xe0) = 0xffff;
            iVar1 = *piVar3;
            FUN_004c2fb0(iVar1);
            FUN_004c5020(&local_54,iVar1,local_40);
          }
        }
        else {
          *(undefined4 *)(piVar3[4] + 0xe0) = 0xffff;
        }
      }
      else if (piVar3[4] != 0) {
        *(undefined4 *)(piVar3[4] + 0xe0) = 0;
      }
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar3 + -1;
  } while (-1 < iVar2);
  return;
}

