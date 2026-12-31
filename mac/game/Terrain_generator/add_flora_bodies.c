// Terrain_generator::add_flora_bodies(Placed_flora_set&, bool const&)  macOS 0x10097706c

void FUN_10097706c(long param_1,int *param_2,char *param_3)

{
  long lVar1;
  int *piVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  undefined4 local_38;
  undefined1 local_31;
  
  if (0 < *param_2) {
    iVar5 = 0;
    do {
      piVar2 = (int *)FUN_100948e84(param_2,iVar5);
      lVar1 = DAT_102826718;
      lVar6 = (long)*piVar2 * 0xb8;
      iVar4 = piVar2[0x19] % *(int *)(DAT_102826718 + 0xa0 + lVar6);
      piVar2[0x19] = iVar4;
      if ((*(long *)(*(long *)(lVar1 + 0xb0 + lVar6) + 0xa0 + (long)iVar4 * 0xd0) != 0) &&
         (*param_3 != '\0')) {
        plVar3 = (long *)FUN_10090b54a();
        (**(code **)(*plVar3 + 0x40))(plVar3,piVar2 + 0x15);
        (**(code **)(*plVar3 + 0x48))(plVar3,piVar2 + 5);
        if ((*(byte *)(lVar1 + 0x9a + lVar6) & 0x20) == 0) {
          local_38 = 0x200;
          local_31 = 0;
          (**(code **)(*plVar3 + 0x88))(plVar3,&local_38,&local_31);
        }
        bVar7 = true;
        if (DAT_102822d74 == 0 && DAT_101465204 == 0) {
          bVar7 = (*(byte *)((long)plVar3 + 0xe) & 0x84) != 0;
        }
        FUN_100a47c5a(*(undefined8 *)(param_1 + 0xf921a8),plVar3,piVar2 + 5,bVar7);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *param_2);
  }
  return;
}

