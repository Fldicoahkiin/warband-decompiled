// rglGraphics_context::initialize_Imp()  macOS 0x1008dd86c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1008dd86c(long param_1)

{
  code *pcVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined4 uVar6;
  undefined1 local_38 [8];
  uint local_30;
  undefined4 local_2c;
  
  uVar6 = 0x1007;
  if (*(char *)(param_1 + 0xf9) == '\0') {
    uVar6 = 6;
  }
  iVar2 = _SDL_Init(0x7231);
  uVar4 = extraout_RDX;
  if (iVar2 < 0) {
    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"SDL initialization failed: ");
    pcVar1 = *(code **)(*plVar3 + 0x20);
    uVar4 = _SDL_GetError();
    plVar3 = (long *)(*pcVar1)(plVar3,uVar4);
    (**(code **)(*plVar3 + 0x20))(plVar3," \n");
    uVar4 = extraout_RDX_00;
  }
  uVar5 = _DAT_101465234 & 0xffffffff;
  if (DAT_101465234 < 1) {
    if (*(char *)(param_1 + 0xf9) == '\0') {
      _DAT_101465234 = 0x2d000000500;
      uVar5 = 0x500;
    }
    else {
      _SDL_GetDisplayBounds(0,local_38);
      uVar5 = (ulong)local_30;
      _DAT_101465234 = CONCAT44(local_2c,local_30);
      uVar4 = extraout_RDX_01;
    }
  }
  if (*(char *)(param_1 + 0xf9) == '\0') {
    local_2c = DAT_101465238;
  }
  else {
    _SDL_GetDisplayBounds(0,local_38,uVar4,uVar5);
    uVar5 = (ulong)local_30;
    _DAT_101465234 = CONCAT44(local_2c,local_30);
  }
  DAT_10145c0b0 =
       _SDL_CreateWindow("Mount&Blade Warband",0x2fff0000,0x2fff0000,uVar5,local_2c,uVar6);
  return 0;
}

