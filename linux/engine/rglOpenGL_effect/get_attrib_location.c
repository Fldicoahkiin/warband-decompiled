// rglOpenGL_effect::get_attrib_location(int)  Linux 0xe54840

/* rglOpenGL_effect::get_attrib_location(int) */

ulong __thiscall rglOpenGL_effect::get_attrib_location(rglOpenGL_effect *this,int param_1)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  
  if (*(int *)this == 0) {
    uVar3 = 0xffffffff;
    if ((uint)param_1 < 9) {
      lVar1 = *(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24;
      switch(param_1) {
      case 0:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xcc);
        if (*(uint *)(lVar1 + 0xcc) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inPosition");
          *(undefined4 *)(lVar1 + 0xcc) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xcc);
        }
        break;
      case 1:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xd0);
        if (*(uint *)(lVar1 + 0xd0) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inNormal");
          *(undefined4 *)(lVar1 + 0xd0) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xd0);
        }
        break;
      case 2:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xd4);
        if (*(uint *)(lVar1 + 0xd4) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inColor0");
          *(undefined4 *)(lVar1 + 0xd4) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xd4);
        }
        break;
      case 3:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xd8);
        if (*(uint *)(lVar1 + 0xd8) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inColor1");
          *(undefined4 *)(lVar1 + 0xd8) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xd8);
        }
        break;
      case 4:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xdc);
        if (*(uint *)(lVar1 + 0xdc) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inTexCoord");
          *(undefined4 *)(lVar1 + 0xdc) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xdc);
        }
        break;
      case 5:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xe0);
        if (*(uint *)(lVar1 + 0xe0) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inTangent");
          *(undefined4 *)(lVar1 + 0xe0) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xe0);
        }
        break;
      case 6:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xe4);
        if (*(uint *)(lVar1 + 0xe4) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inBinormal");
          *(undefined4 *)(lVar1 + 0xe4) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xe4);
        }
        break;
      case 7:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xe8);
        if (*(uint *)(lVar1 + 0xe8) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inBlendWeight");
          *(undefined4 *)(lVar1 + 0xe8) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xe8);
        }
        break;
      case 8:
        uVar3 = (ulong)*(uint *)(lVar1 + 0xec);
        if (*(uint *)(lVar1 + 0xec) == 0xfffffffe) {
          uVar2 = (*__glewGetAttribLocation)(*(undefined4 *)(this + 0x3bc),"inBlendIndices");
          *(undefined4 *)(lVar1 + 0xec) = uVar2;
          uVar3 = (ulong)*(uint *)(*(long *)(this + 0x3b0) + (long)*(int *)(this + 0x3b8) * 0x24 +
                                  0xec);
        }
      }
    }
    return uVar3;
  }
  if (8 < (uint)param_1) {
    return 0xffffffff;
  }
  uVar2 = *(undefined4 *)(this + 0x3bc);
  switch(param_1) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00e54bc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inPosition");
    return uVar3;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x00e54bb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inNormal");
    return uVar3;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x00e54ba5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inColor0");
    return uVar3;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x00e54b95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inColor1");
    return uVar3;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x00e54b85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inTexCoord");
    return uVar3;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x00e54b75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inTangent");
    return uVar3;
  case 6:
                    /* WARNING: Could not recover jumptable at 0x00e54b65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inBinormal");
    return uVar3;
  case 7:
                    /* WARNING: Could not recover jumptable at 0x00e54b55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inBlendWeight");
    return uVar3;
  case 8:
                    /* WARNING: Could not recover jumptable at 0x00e54bd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*__glewGetAttribLocation)(uVar2,"inBlendIndices");
    return uVar3;
  }
}

