// Mission::add_horse(rglMatrix_frame const&, Item const&, int)  Windows 0x552980

int FUN_00552980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_264 [3];
  undefined1 local_258 [8];
  undefined1 local_250 [40];
  undefined1 local_228 [552];
  
  local_264[2] = 0;
  local_264[1] = 0xffffffff;
  local_264[0] = FUN_00518320(param_1,0xffffffff,param_3,0xffffffff,0xffffffff,0xffffffff,
                              local_264 + 1,0xffffffff,local_264 + 2,0,0,0,local_250,0xffffffff,
                              0xffffffff,local_258,param_2,0xffffffff);
  if (((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) && (-1 < local_264[0])) {
    FUN_0047d160();
    FUN_0047ff40(local_228,local_264);
    FUN_0048b710(local_228);
  }
  return local_264[0];
}

