// Sentence::read(rglIO_Stream&, int const&)  macOS 0x10090899e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10090899e(long param_1,long *param_2,int *param_3)

{
  int iVar1;
  long *plVar2;
  FILE *pFVar3;
  long lVar4;
  char *pcVar5;
  undefined8 ***pppuVar6;
  char ***pppcVar7;
  undefined8 *puVar8;
  undefined1 local_b70 [8];
  undefined8 ***local_b68 [2];
  undefined8 **local_b58 [16];
  char local_ad8 [1024];
  char local_6d8 [8];
  undefined1 *local_6d0;
  undefined1 local_6c0 [1008];
  undefined4 local_2d0 [2];
  char ***local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8 [128];
  char local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x98);
  plVar2 = (long *)(**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x130);
  (**(code **)(*plVar2 + 0x88))(plVar2,param_1 + 0x134);
  FUN_1008db332(param_1 + 0x138,param_2);
  pcVar5 = *(char **)(param_1 + 0xa0);
  if (*(char **)(param_1 + 0xa0) == (char *)0x0) {
    pcVar5 = (char *)(param_1 + 0xa0);
  }
  _snprintf(local_238,0x200,"dialog condition: %s",pcVar5);
  FUN_100ab16ee(local_6d8,local_238);
  FUN_100ab1816(param_1 + 0x148,local_6d8);
  if (local_6d0 != local_6c0) {
    _free(local_6d0);
  }
  (**(code **)(*param_2 + 0x78))(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 8) + lVar4) == '_') {
        *(undefined1 *)(*(long *)(param_1 + 8) + lVar4) = 0x20;
        iVar1 = *(int *)(param_1 + 0x14);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar1);
  }
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 800);
  FUN_1008db332(param_1 + 0x1e0,param_2);
  pcVar5 = (char *)(param_1 + 0xa0);
  if (*(char **)(param_1 + 0xa0) != (char *)0x0) {
    pcVar5 = *(char **)(param_1 + 0xa0);
  }
  _snprintf(local_238,0x200,"dialog consequence: %s",pcVar5);
  FUN_100ab16ee(local_6d8,local_238);
  FUN_100ab1816(param_1 + 0x1f0,local_6d8);
  if (local_6d0 != local_6c0) {
    _free(local_6d0);
  }
  if (*param_3 < 2) goto LAB_100908d23;
  local_2c8 = (char ***)local_2b8;
  local_2c0 = 0x80;
  local_2b8[0] = 0;
  local_2d0[0] = 0;
  (**(code **)(*param_2 + 0x78))(param_2,local_2d0);
  if (local_2c0._4_4_ == 0) {
LAB_100908b8e:
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    FUN_100ab1754(local_b70,&DAT_1014a3f90);
    pppuVar6 = local_b68[0];
    if (local_b68[0] == (undefined8 ***)0x0) {
      pppuVar6 = local_b68;
    }
    pppcVar7 = local_2c8;
    if (local_2c8 == (char ***)0x0) {
      pppcVar7 = (char ***)&local_2c8;
    }
    FUN_1008ee48e(local_6d8,0x400,"%sSounds/Voiceovers/%s/%s",&DAT_10145cb20,pppuVar6,pppcVar7);
    if (local_b68[0] != local_b58) {
      _free(local_b68[0]);
    }
    puVar8 = &DAT_103839498;
    if (DAT_103839498 != (undefined8 *)0x0) {
      puVar8 = DAT_103839498;
    }
    FUN_100ab1754(local_b70,&DAT_1014a3f90);
    pppuVar6 = local_b68;
    if (local_b68[0] != (undefined8 ***)0x0) {
      pppuVar6 = local_b68[0];
    }
    pppcVar7 = (char ***)&local_2c8;
    if (local_2c8 != (char ***)0x0) {
      pppcVar7 = local_2c8;
    }
    FUN_1008ee48e(local_ad8,0x400,"%sSounds/Voiceovers/%s/%s",puVar8,pppuVar6,pppcVar7);
    if (local_b68[0] != local_b58) {
      _free(local_b68[0]);
    }
    pFVar3 = (FILE *)FUN_100923954(local_ad8,"r");
    if (pFVar3 == (FILE *)0x0) {
      pFVar3 = (FILE *)FUN_100923954(local_6d8,"r");
      if (pFVar3 == (FILE *)0x0) goto LAB_100908cfc;
      _fclose(pFVar3);
      pcVar5 = local_6d8;
    }
    else {
      _fclose(pFVar3);
      pcVar5 = local_ad8;
    }
  }
  else {
    iVar1 = _strcmp((char *)local_2c8,"NO_VOICEOVER");
    if (iVar1 != 0) goto LAB_100908b8e;
LAB_100908cfc:
    pcVar5 = "";
  }
  FUN_100ab186c(param_1 + 0x288,pcVar5);
  if (local_2c8 != (char ***)local_2b8) {
    _free(local_2c8);
  }
LAB_100908d23:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

