// rglMesh::add_triangle(rglTrueVec3 const&, rglTrueVec3 const&, rglTrueVec3 const&, rglVec2 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)  Windows 0x420710

void __thiscall
FUN_00420710(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_4;
  
  uVar1 = FUN_0041c5c0(param_2);
  uVar2 = FUN_0041c5c0(param_3);
  local_4 = FUN_0041c5c0(param_4);
  uVar3 = param_8;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  param_2 = 0;
  uVar1 = FUN_0041c680(uVar1,param_5,param_8,&local_18,&param_2);
  param_2 = 0;
  uVar2 = FUN_0041c680(uVar2,param_6,uVar3,&local_18,&param_2);
  param_2 = 0;
  uVar3 = FUN_0041c680(local_4,param_7,uVar3,&local_18,&param_2);
  FUN_0041bca0(uVar1,uVar2,uVar3);
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(undefined1 *)(param_1 + 0x294) = 1;
  return;
}

