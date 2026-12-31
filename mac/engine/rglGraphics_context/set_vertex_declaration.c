// rglGraphics_context::set_vertex_declaration(int, rglOpenGL_effect*)  macOS 0x1008f3aee

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008f3aee(undefined4 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    param_2 = DAT_1014a4030;
  }
  (**(code **)PTR____glewUseProgram_100c10780)(*(undefined4 *)(param_2 + 0x314));
  puVar1 = PTR____glewEnableVertexAttribArray_100c106e0;
  switch(param_1) {
  case 0:
    (**(code **)PTR____glewEnableVertexAttribArray_100c106e0)(0);
    puVar2 = PTR____glewVertexAttribPointer_100c10788;
    (**(code **)PTR____glewVertexAttribPointer_100c10788)(0,3,0x1406,0,0x28,0);
    (**(code **)puVar1)(1);
    (**(code **)puVar2)(1,3,0x1406,0,0x28,0xc);
    (**(code **)puVar1)(2);
    (**(code **)puVar2)(2,4,0x1401,1,0x28,0x18);
    (**(code **)puVar1)(3);
    (**(code **)puVar2)(3,4,0x1401,1,0x28,0x1c);
    (**(code **)puVar1)(4);
    (**(code **)puVar2)(4,2,0x1406,0,0x28,0x20);
    uVar3 = 0x1f;
    goto LAB_1008f40a5;
  case 1:
    (**(code **)PTR____glewEnableVertexAttribArray_100c106e0)(0);
    puVar2 = PTR____glewVertexAttribPointer_100c10788;
    (**(code **)PTR____glewVertexAttribPointer_100c10788)(0,3,0x1406,0,0x40,0);
    (**(code **)puVar1)(1);
    (**(code **)puVar2)(1,3,0x1406,0,0x40,0xc);
    (**(code **)puVar1)(2);
    (**(code **)puVar2)(2,4,0x1401,1,0x40,0x18);
    (**(code **)puVar1)(3);
    (**(code **)puVar2)(3,4,0x1401,1,0x40,0x1c);
    (**(code **)puVar1)(4);
    (**(code **)puVar2)(4,2,0x1406,0,0x40,0x20);
    (**(code **)puVar1)(5);
    (**(code **)puVar2)(5,3,0x1406,0,0x40,0x28);
    (**(code **)puVar1)(6);
    (**(code **)puVar2)(6,3,0x1406,0,0x40,0x34);
    uVar3 = 0x7f;
    goto LAB_1008f40d8;
  case 2:
    (**(code **)PTR____glewEnableVertexAttribArray_100c106e0)(0);
    puVar2 = PTR____glewVertexAttribPointer_100c10788;
    (**(code **)PTR____glewVertexAttribPointer_100c10788)(0,3,0x1406,0,0x44,0);
    (**(code **)puVar1)(1);
    (**(code **)puVar2)(1,3,0x1406,0,0x44,0xc);
    (**(code **)puVar1)(2);
    (**(code **)puVar2)(2,4,0x1401,1,0x44,0x18);
    (**(code **)puVar1)(4);
    (**(code **)puVar2)(4,2,0x1406,0,0x44,0x1c);
    (**(code **)puVar1)(7);
    (**(code **)puVar2)(7,4,0x1406,0,0x44,0x24);
    (**(code **)puVar1)(8);
    (**(code **)puVar2)(8,4,0x1406,0,0x44,0x34);
    uVar3 = 0x197;
    break;
  case 3:
    (**(code **)PTR____glewEnableVertexAttribArray_100c106e0)(0);
    puVar2 = PTR____glewVertexAttribPointer_100c10788;
    (**(code **)PTR____glewVertexAttribPointer_100c10788)(0,3,0x1406,0,0x5c,0);
    (**(code **)puVar1)(1);
    (**(code **)puVar2)(1,3,0x1406,0,0x5c,0xc);
    (**(code **)puVar1)(2);
    (**(code **)puVar2)(2,4,0x1401,1,0x5c,0x18);
    (**(code **)puVar1)(4);
    (**(code **)puVar2)(4,2,0x1406,0,0x5c,0x1c);
    (**(code **)puVar1)(5);
    (**(code **)puVar2)(5,3,0x1406,0,0x5c,0x24);
    (**(code **)puVar1)(6);
    (**(code **)puVar2)(6,3,0x1406,0,0x5c,0x30);
    (**(code **)puVar1)(7);
    (**(code **)puVar2)(7,4,0x1406,0,0x5c,0x3c);
    (**(code **)puVar1)(8);
    (**(code **)puVar2)(8,4,0x1406,0,0x5c,0x4c);
    uVar3 = 0x1f7;
    break;
  case 4:
    (**(code **)PTR____glewEnableVertexAttribArray_100c106e0)(0);
    puVar2 = PTR____glewVertexAttribPointer_100c10788;
    uVar3 = 3;
    (**(code **)PTR____glewVertexAttribPointer_100c10788)(0,3,0x1406,0,0x18,0);
    (**(code **)puVar1)(1);
    (**(code **)puVar2)(1,3,0x1406,0,0x18,0xc);
    goto LAB_1008f4056;
  case 5:
    (**(code **)PTR____glewBindBuffer_100c10668)(0x8892,DAT_1014b2688);
    (**(code **)PTR____glewEnableVertexAttribArray_100c106e0)(0);
    (**(code **)PTR____glewVertexAttribPointer_100c10788)(0,3,0x1406,0,0xc,0);
    uVar3 = 1;
    goto LAB_1008f403f;
  default:
    uVar3 = 0;
    if ((_DAT_1014b2580 & 1) != 0) {
      uVar3 = 0;
      (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(0);
    }
LAB_1008f403f:
    if ((_DAT_1014b2580 & 2) != 0) {
      (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(1);
    }
LAB_1008f4056:
    if ((_DAT_1014b2580 & 4) != 0) {
      (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(2);
    }
  }
  if ((_DAT_1014b2580 & 8) != 0) {
    (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(3);
  }
  if (((uVar3 & 0x10) == 0) && ((_DAT_1014b2580 & 0x10) != 0)) {
    (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(4);
  }
  if ((uVar3 & 0x20) == 0) {
LAB_1008f40a5:
    if ((_DAT_1014b2580 & 0x20) != 0) {
      (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(5);
    }
  }
  if (((uVar3 & 0x40) == 0) && ((_DAT_1014b2580 & 0x40) != 0)) {
    (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(6);
  }
LAB_1008f40d8:
  if ((-1 < (char)uVar3) && (DAT_1014b2580 < '\0')) {
    (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(7);
  }
  if (((uVar3 & 0x100) == 0) && ((_DAT_1014b2580 & 0x100) != 0)) {
    (**(code **)PTR____glewDisableVertexAttribArray_100c106d8)(8);
  }
  _DAT_1014b2580 = uVar3;
  return;
}

