// rglConfig::get_use_vertex_shaders()  macOS 0x100a07bc0

/* WARNING: Removing unreachable block (ram,0x000100a07cf9) */
/* WARNING: Removing unreachable block (ram,0x000100a07d0d) */
/* WARNING: Removing unreachable block (ram,0x000100a07d70) */
/* WARNING: Removing unreachable block (ram,0x000100a07dbe) */
/* WARNING: Removing unreachable block (ram,0x000100a07dcf) */
/* WARNING: Removing unreachable block (ram,0x000100a07dd3) */
/* WARNING: Removing unreachable block (ram,0x000100a07de3) */
/* WARNING: Removing unreachable block (ram,0x000100a07df2) */
/* WARNING: Removing unreachable block (ram,0x000100a07df7) */
/* WARNING: Removing unreachable block (ram,0x000100a07d8a) */
/* WARNING: Removing unreachable block (ram,0x000100a07d96) */
/* WARNING: Removing unreachable block (ram,0x000100a07d9b) */
/* WARNING: Removing unreachable block (ram,0x000100a07da7) */
/* WARNING: Removing unreachable block (ram,0x000100a07dac) */
/* WARNING: Removing unreachable block (ram,0x000100a07dbc) */

bool FUN_100a07bc0(void)

{
  FILE *pFVar1;
  long lVar2;
  char ****ppppcVar3;
  undefined8 auStack_130308 [2];
  undefined1 auStack_1302f8 [136];
  undefined8 auStack_130270 [2];
  undefined1 auStack_130260 [128];
  undefined4 auStack_1301e0 [2];
  undefined1 *apuStack_1301d8 [2];
  undefined1 auStack_1301c8 [128];
  undefined4 auStack_130148 [2];
  undefined8 auStack_130140 [2];
  undefined1 auStack_130130 [1245016];
  char local_1d8 [264];
  undefined1 local_d0 [8];
  char ****local_c8 [2];
  char ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10383a11c == '\0') {
    DAT_1012c269c = 1;
    FUN_100ab1754(local_d0,&DAT_103839490);
    FUN_100ab16ee(auStack_1301e0,"module.ini");
    FUN_100ab192e(local_d0,auStack_1301e0);
    if (apuStack_1301d8[0] != auStack_1301c8) {
      _free(apuStack_1301d8[0]);
    }
    ppppcVar3 = local_c8[0];
    if (local_c8[0] == (char ****)0x0) {
      ppppcVar3 = (char ****)local_c8;
    }
    _strcpy(local_1d8,(char *)ppppcVar3);
    pFVar1 = (FILE *)FUN_100923954(local_1d8,"r");
    if (pFVar1 != (FILE *)0x0) {
      lVar2 = 0;
      do {
        *(undefined1 **)((long)apuStack_1301d8 + lVar2) = auStack_1301c8 + lVar2;
        *(undefined8 *)((long)apuStack_1301d8 + lVar2 + 8) = 0x80;
        auStack_1301c8[lVar2] = 0;
        *(undefined4 *)((long)auStack_1301e0 + lVar2) = 0;
        *(undefined1 **)((long)auStack_130140 + lVar2) = auStack_130130 + lVar2;
        *(undefined8 *)((long)auStack_130140 + lVar2 + 8) = 0x80;
        auStack_130130[lVar2] = 0;
        *(undefined4 *)((long)auStack_130148 + lVar2) = 0;
        lVar2 = lVar2 + 0x130;
      } while (lVar2 != 0x130000);
      FUN_100926876(auStack_1301e0,pFVar1);
      _fclose(pFVar1);
      lVar2 = 0x130000;
      do {
        if (auStack_130260 + lVar2 != *(undefined1 **)((long)auStack_130270 + lVar2)) {
          _free(*(undefined1 **)((long)auStack_130270 + lVar2));
        }
        if (auStack_1302f8 + lVar2 != *(undefined1 **)((long)auStack_130308 + lVar2)) {
          _free(*(undefined1 **)((long)auStack_130308 + lVar2));
        }
        lVar2 = lVar2 + -0x130;
      } while (lVar2 != 0);
    }
    DAT_10383a11c = '\x01';
    if (local_c8[0] != local_b8) {
      _free(local_c8[0]);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return DAT_1012c269c == 0 || DAT_101465148 != 0;
}

