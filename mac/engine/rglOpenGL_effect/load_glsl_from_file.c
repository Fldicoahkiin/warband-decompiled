// rglOpenGL_effect::load_glsl_from_file(char const*)  macOS 0x100a53186

char * FUN_100a53186(char *param_1)

{
  undefined *puVar1;
  long *plVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined1 local_298 [16];
  char *local_288;
  undefined *local_278;
  undefined8 uStack_270;
  undefined1 local_268 [16];
  uint auStack_258 [2];
  long alStack_250 [12];
  FILE *local_1f0;
  undefined4 local_e0;
  undefined *local_d0 [17];
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_d0[0] = PTR_DAT_100c101a0 + 0x40;
  local_278 = PTR_DAT_100c101a0 + 0x18;
  uStack_270 = 0;
  std::ios_base::init(local_d0,local_268);
  local_48 = 0;
  local_40 = 0xffffffff;
  puVar1 = PTR_DAT_100c10640 + 0x18;
  puVar10 = PTR_DAT_100c10640 + 0x40;
  local_278 = puVar1;
  local_d0[0] = puVar10;
  FUN_1008d4ce2(local_268);
  if (local_1f0 == (FILE *)0x0) {
    local_1f0 = _fopen(param_1,"r");
    if (local_1f0 != (FILE *)0x0) {
      local_e0 = 8;
      goto LAB_100a53261;
    }
  }
  std::ios_base::clear
            (local_268 + *(long *)(local_278 + -0x18) + -0x10,
             *(uint *)((long)auStack_258 + *(long *)(local_278 + -0x18)) | 4);
LAB_100a53261:
  if ((*(byte *)((long)auStack_258 + *(long *)(local_278 + -0x18)) & 5) == 0) {
    plVar2 = *(long **)((long)alStack_250 + *(long *)(local_278 + -0x18));
    local_298 = (undefined1  [16])0x0;
    local_288 = (char *)0x0;
    while (plVar2 != (long *)0x0) {
      lVar6 = plVar2[3];
      lVar7 = plVar2[4];
      if (lVar6 == lVar7) {
        iVar4 = (**(code **)(*plVar2 + 0x48))(plVar2);
        if (iVar4 == -1) break;
        lVar6 = plVar2[3];
        lVar7 = plVar2[4];
      }
      if (lVar6 == lVar7) {
        (**(code **)(*plVar2 + 0x48))(plVar2);
      }
      std::string::push_back((char)local_298);
      if (plVar2[3] == plVar2[4]) {
        (**(code **)(*plVar2 + 0x50))(plVar2);
      }
      else {
        plVar2[3] = plVar2[3] + 1;
      }
    }
    bVar3 = local_298[0];
    uVar9 = (ulong)(local_298[0] >> 1);
    if ((local_298[0] & 1) != 0) {
      uVar9 = local_298._8_8_;
    }
    pcVar5 = operator_new__(uVar9 + 1);
    pcVar8 = local_298 + 1;
    if ((bVar3 & 1) != 0) {
      pcVar8 = local_288;
    }
    _strcpy(pcVar5,pcVar8);
    lVar6 = FUN_1008d4e8a(local_268);
    if (lVar6 == 0) {
      std::ios_base::clear
                (local_268 + *(long *)(local_278 + -0x18) + -0x10,
                 *(uint *)((long)auStack_258 + *(long *)(local_278 + -0x18)) | 4);
    }
    if ((local_298[0] & 1) != 0) {
      operator_delete(local_288);
    }
  }
  else {
    pcVar5 = (char *)0x0;
    FUN_100a66fbe("Could not open file: %s\n",param_1);
  }
  local_278 = puVar1;
  local_d0[0] = puVar10;
  FUN_1008d4e10(local_268);
  std::istream::~istream((istream *)&local_278);
  std::ios::~ios((ios *)local_d0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pcVar5;
}

