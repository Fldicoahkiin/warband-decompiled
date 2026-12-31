// Mission::delete_mission_object(int, bool const&)  Windows 0x477d80

void __thiscall FUN_00477d80(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  undefined1 local_228 [552];
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (param_2 >> 4) * 4) + 0x254 +
                  (param_2 & 0xf) * 0x298);
  if (iVar1 != 0) {
    FUN_00446040(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)
     (*(int *)(*(int *)(param_1 + 0xc778) + (param_2 >> 4) * 4) + 0x254 + (param_2 & 0xf) * 0x298) =
         0;
  }
  if (((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) && (*param_3 != '\0')) {
    FUN_0047d160();
    FUN_00480450(local_228,&param_2);
    FUN_0048b710(local_228);
  }
  FUN_00477490((void *)(param_1 + 0xc75c),param_2);
  return;
}

