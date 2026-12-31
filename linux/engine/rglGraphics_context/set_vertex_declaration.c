// rglGraphics_context::set_vertex_declaration(int, rglOpenGL_effect*)  Linux 0xe316f0

/* rglGraphics_context::set_vertex_declaration(int, rglOpenGL_effect*) */

undefined8 __thiscall
rglGraphics_context::set_vertex_declaration
          (rglGraphics_context *this,int param_1,rglOpenGL_effect *param_2)

{
  rglGraphics_context rVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  
  if (param_2 == (rglOpenGL_effect *)0x0) {
    param_2 = g_pEffect;
  }
  (*__glewUseProgram)(*(undefined4 *)(param_2 + 0x3bc));
  switch(param_1) {
  case 0:
    bVar6 = false;
    bVar5 = false;
    (*__glewEnableVertexAttribArray)(0);
    bVar4 = false;
    uVar8 = 0x1f;
    (*__glewVertexAttribPointer)(0,3,0x1406,0,0x28,0);
    (*__glewEnableVertexAttribArray)(1);
    (*__glewVertexAttribPointer)(1,3,0x1406,0,0x28,0xc);
    (*__glewEnableVertexAttribArray)(2);
    (*__glewVertexAttribPointer)(2,4,0x1401,1,0x28,0x18);
    (*__glewEnableVertexAttribArray)(3);
    (*__glewVertexAttribPointer)(3,4,0x1401,1,0x28,0x1c);
    (*__glewEnableVertexAttribArray)(4);
    (*__glewVertexAttribPointer)(4,2,0x1406,0,0x28,0x20);
    goto LAB_00e3177a;
  case 1:
    bVar6 = false;
    uVar8 = 0x7f;
    (*__glewEnableVertexAttribArray)(0);
    (*__glewVertexAttribPointer)(0,3,0x1406,0,0x40,0);
    (*__glewEnableVertexAttribArray)(1);
    (*__glewVertexAttribPointer)(1,3,0x1406,0,0x40,0xc);
    (*__glewEnableVertexAttribArray)(2);
    (*__glewVertexAttribPointer)(2,4,0x1401,1,0x40,0x18);
    (*__glewEnableVertexAttribArray)(3);
    (*__glewVertexAttribPointer)(3,4,0x1401,1,0x40,0x1c);
    (*__glewEnableVertexAttribArray)(4);
    (*__glewVertexAttribPointer)(4,2,0x1406,0,0x40,0x20);
    (*__glewEnableVertexAttribArray)(5);
    (*__glewVertexAttribPointer)(5,3,0x1406,0,0x40,0x28);
    (*__glewEnableVertexAttribArray)(6);
    (*__glewVertexAttribPointer)(6,3,0x1406,0,0x40,0x34);
    goto LAB_00e31796;
  case 2:
    bVar4 = false;
    bVar6 = true;
    (*__glewEnableVertexAttribArray)(0);
    (*__glewVertexAttribPointer)(0,3,0x1406,0,0x44,0);
    bVar5 = true;
    bVar3 = true;
    (*__glewEnableVertexAttribArray)(1);
    (*__glewVertexAttribPointer)(1,3,0x1406,0,0x44,0xc);
    uVar8 = 0x197;
    (*__glewEnableVertexAttribArray)(2);
    (*__glewVertexAttribPointer)(2,4,0x1401,1,0x44,0x18);
    (*__glewEnableVertexAttribArray)(4);
    (*__glewVertexAttribPointer)(4,2,0x1406,0,0x44,0x1c);
    (*__glewEnableVertexAttribArray)(7);
    (*__glewVertexAttribPointer)(7,4,0x1406,0,0x44,0x24);
    (*__glewEnableVertexAttribArray)(8);
    (*__glewVertexAttribPointer)(8,4,0x1406,0,0x44,0x34);
    bVar7 = false;
    rVar1 = *this;
    break;
  case 3:
    bVar6 = true;
    bVar5 = true;
    (*__glewEnableVertexAttribArray)(0);
    (*__glewVertexAttribPointer)(0,3,0x1406,0,0x5c,0);
    bVar4 = true;
    bVar3 = true;
    (*__glewEnableVertexAttribArray)(1);
    (*__glewVertexAttribPointer)(1,3,0x1406,0,0x5c,0xc);
    uVar8 = 0x1f7;
    (*__glewEnableVertexAttribArray)(2);
    (*__glewVertexAttribPointer)(2,4,0x1401,1,0x5c,0x18);
    (*__glewEnableVertexAttribArray)(4);
    (*__glewVertexAttribPointer)(4,2,0x1406,0,0x5c,0x1c);
    (*__glewEnableVertexAttribArray)(5);
    (*__glewVertexAttribPointer)(5,3,0x1406,0,0x5c,0x24);
    (*__glewEnableVertexAttribArray)(6);
    (*__glewVertexAttribPointer)(6,3,0x1406,0,0x5c,0x30);
    (*__glewEnableVertexAttribArray)(7);
    (*__glewVertexAttribPointer)(7,4,0x1406,0,0x5c,0x3c);
    (*__glewEnableVertexAttribArray)(8);
    (*__glewVertexAttribPointer)(8,4,0x1406,0,0x5c,0x4c);
    rVar1 = *this;
    bVar7 = true;
    break;
  case 4:
    (*__glewEnableVertexAttribArray)(0);
    uVar8 = 3;
    (*__glewVertexAttribPointer)(0,3,0x1406,0,0x18,0);
    (*__glewEnableVertexAttribArray)(1);
    (*__glewVertexAttribPointer)(1,3,0x1406,0,0x18,0xc);
    uVar2 = *(uint *)this;
    goto LAB_00e31752;
  case 5:
    uVar8 = 1;
    (*__glewBindBuffer)(0x8892,*(undefined4 *)(this + 0x108));
    (*__glewEnableVertexAttribArray)(0);
    (*__glewVertexAttribPointer)(0,3,0x1406,0,0xc,0);
    uVar2 = *(uint *)this;
    goto LAB_00e3173c;
  default:
    uVar2 = *(uint *)this;
    if ((uVar2 & 1) != 0) {
      (*__glewDisableVertexAttribArray)(0);
      uVar2 = *(uint *)this;
    }
    uVar8 = 0;
LAB_00e3173c:
    if ((uVar2 & 2) != 0) {
      (*__glewDisableVertexAttribArray)(1);
      uVar2 = *(uint *)this;
    }
LAB_00e31752:
    bVar5 = false;
    bVar4 = false;
    bVar6 = false;
    bVar3 = false;
    if ((uVar2 & 4) == 0) {
      rVar1 = *this;
    }
    else {
      (*__glewDisableVertexAttribArray)(2);
      rVar1 = *this;
    }
    bVar7 = false;
  }
  if (((byte)rVar1 & 8) != 0) {
    (*__glewDisableVertexAttribArray)(3);
  }
  if ((!bVar3) && (((byte)*this & 0x10) != 0)) {
    (*__glewDisableVertexAttribArray)(4);
  }
  if (!bVar7) {
LAB_00e3177a:
    if (((byte)*this & 0x20) != 0) {
      (*__glewDisableVertexAttribArray)(5);
    }
  }
  if ((!bVar4) && (((byte)*this & 0x40) != 0)) {
    (*__glewDisableVertexAttribArray)(6);
  }
  if (!bVar5) {
LAB_00e31796:
    if (((byte)*this & 0x80) != 0) {
      (*__glewDisableVertexAttribArray)(7);
    }
  }
  if ((!bVar6) && ((*(uint *)this & 0x100) != 0)) {
    (*__glewDisableVertexAttribArray)(8);
  }
  *(undefined4 *)this = uVar8;
  return 0;
}

