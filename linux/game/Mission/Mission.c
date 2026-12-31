// Mission::Mission()  Linux 0xf41710

/* Mission::Mission() */

void __thiscall Mission::Mission(Mission *this)

{
  undefined8 uVar1;
  int iVar2;
  Mission *pMVar3;
  void *pvVar4;
  Mission *pMVar5;
  ulong uVar6;
  rglString *this_00;
  ulong uVar7;
  int iVar8;
  long lVar9;
  
  pMVar3 = this + 0xd8;
  pMVar5 = this + 0x3d8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  do {
    *(undefined4 *)pMVar3 = 0xffffffff;
    pMVar3 = pMVar3 + 8;
  } while (pMVar3 != pMVar5);
  do {
    *(undefined4 *)pMVar5 = 0xffffffff;
    *(undefined4 *)(pMVar5 + 4) = 0;
    uVar1 = DAT_040ff1b0;
    pMVar5 = pMVar5 + 8;
  } while (pMVar5 != this + 0x428);
  *(undefined4 *)(this + 0x4a0) = 2;
  *(undefined4 *)(this + 0x4b0) = 2;
  *(undefined8 *)(this + 0x4a8) = uVar1;
  *(undefined8 *)(this + 0x4b8) = uVar1;
  pMVar3 = this + 0xad0;
  do {
    *(undefined4 *)(pMVar3 + 0x110) = 2;
    *(undefined8 *)(pMVar3 + 0x118) = uVar1;
    pMVar5 = pMVar3 + 0x138;
    *(undefined4 *)(pMVar3 + 0x120) = 0;
    *(undefined8 *)(pMVar3 + 0x130) = 0;
    *(undefined4 *)(pMVar3 + 0x124) = 0x40c00000;
    *(undefined4 *)pMVar3 = 0x3f800000;
    *(undefined4 *)(pMVar3 + 4) = 0;
    *(undefined4 *)(pMVar3 + 8) = 0;
    *(undefined4 *)(pMVar3 + 0x10) = 0;
    *(undefined4 *)(pMVar3 + 0x14) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0x18) = 0;
    *(undefined4 *)(pMVar3 + 0x20) = 0;
    *(undefined4 *)(pMVar3 + 0x24) = 0;
    *(undefined4 *)(pMVar3 + 0x28) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0x30) = 0;
    *(undefined4 *)(pMVar3 + 0x34) = 0;
    *(undefined4 *)(pMVar3 + 0x38) = 0;
    *(undefined4 *)(pMVar3 + 0x40) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0x44) = 0;
    *(undefined4 *)(pMVar3 + 0x48) = 0;
    *(undefined4 *)(pMVar3 + 0x50) = 0;
    *(undefined4 *)(pMVar3 + 0x54) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0x58) = 0;
    *(undefined4 *)(pMVar3 + 0x60) = 0;
    *(undefined4 *)(pMVar3 + 100) = 0;
    *(undefined4 *)(pMVar3 + 0x68) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0x70) = 0;
    *(undefined4 *)(pMVar3 + 0x74) = 0;
    *(undefined4 *)(pMVar3 + 0x78) = 0;
    *(undefined4 *)(pMVar3 + 0xc0) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0xc4) = 0;
    *(undefined4 *)(pMVar3 + 200) = 0;
    *(undefined4 *)(pMVar3 + 0xd0) = 0;
    *(undefined4 *)(pMVar3 + 0xd4) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0xd8) = 0;
    *(undefined4 *)(pMVar3 + 0xe0) = 0;
    *(undefined4 *)(pMVar3 + 0xe4) = 0;
    *(undefined4 *)(pMVar3 + 0xe8) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0xf0) = 0;
    *(undefined4 *)(pMVar3 + 0xf4) = 0;
    *(undefined4 *)(pMVar3 + 0xf8) = 0;
    *(undefined4 *)(pMVar3 + 0x80) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0x84) = 0;
    *(undefined4 *)(pMVar3 + 0x88) = 0;
    *(undefined4 *)(pMVar3 + 0x90) = 0;
    *(undefined4 *)(pMVar3 + 0x94) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0x98) = 0;
    *(undefined4 *)(pMVar3 + 0xa0) = 0;
    *(undefined4 *)(pMVar3 + 0xa4) = 0;
    *(undefined4 *)(pMVar3 + 0xa8) = 0x3f800000;
    *(undefined4 *)(pMVar3 + 0xb0) = 0;
    *(undefined4 *)(pMVar3 + 0xb4) = 0;
    *(undefined4 *)(pMVar3 + 0xb8) = 0;
    *(undefined4 *)(pMVar3 + 0x100) = 0;
    *(undefined4 *)(pMVar3 + 0x104) = 0;
    pMVar3 = pMVar5;
  } while (pMVar5 != this + 0xa6d0);
  pMVar3 = this + 0xa6f0;
  do {
    *(undefined8 *)pMVar3 = 0;
    *(undefined8 *)(pMVar3 + 8) = 0;
    pMVar5 = pMVar3 + 0x20;
    *(undefined8 *)(pMVar3 + 0x10) = 0;
    pMVar3 = pMVar5;
  } while (this + 0xc650 != pMVar5);
  pMVar3 = this + 0xc670;
  do {
    *(undefined8 *)pMVar3 = 0;
    *(undefined8 *)(pMVar3 + 8) = 0;
    pMVar5 = pMVar3 + 0x40;
    *(undefined8 *)(pMVar3 + 0x10) = 0;
    pMVar3 = pMVar5;
  } while (pMVar5 != this + 0xc870);
  this_00 = (rglString *)(this + 0xced8);
  *(undefined4 *)(this + 0xc848) = 2;
  *(undefined8 *)(this + 0xc850) = uVar1;
  *(undefined4 *)(this + 0xcd40) = 2;
  *(undefined8 *)(this + 0xcd48) = uVar1;
  lVar9 = 0xc;
  *(undefined4 *)(this + 0xcd50) = 2;
  *(undefined8 *)(this + 0xcd58) = uVar1;
  *(undefined4 *)(this + 0xcd60) = 2;
  *(undefined8 *)(this + 0xcd68) = uVar1;
  *(undefined4 *)(this + 0xcd70) = 2;
  *(undefined8 *)(this + 0xcd78) = uVar1;
  *(undefined4 *)(this + 0xcd80) = 2;
  *(undefined8 *)(this + 0xcd88) = uVar1;
  *(undefined4 *)(this + 0xcd98) = 2;
  *(undefined8 *)(this + 0xcda0) = uVar1;
  *(undefined8 *)(this + 0xceb0) = 0;
  *(undefined8 *)(this + 0xceb8) = 0;
  *(undefined8 *)(this + 0xcec0) = 0;
  while( true ) {
                    /* try { // try from 00f41bda to 00f41bde has its CatchHandler @ 00f41f89 */
    rglString::rglString(this_00);
    lVar9 = lVar9 + -1;
    *(undefined8 *)(this_00 + 0xa0) = 0;
    if (lVar9 == -1) break;
    this_00 = this_00 + 0xa8;
  }
  *(undefined4 *)(this + 0xcec8) = 0;
  *(undefined4 *)(this + 0xcecc) = 0xffffff9c;
  *(undefined4 *)(this + 0xced0) = 0xffffff9c;
  *(undefined4 *)(this + 0xd760) = 0;
  *(undefined4 *)(this + 0xd764) = 0;
  *(undefined4 *)(this + 0xd8d4) = 0;
  *(undefined8 *)(this + 0xd938) = 0;
  *(undefined8 *)(this + 0xd940) = 0;
  *(undefined8 *)(this + 0xd948) = 0;
  *(undefined8 *)(this + 0xd958) = 0;
  *(undefined8 *)(this + 0xd960) = 0;
  *(undefined8 *)(this + 0xd968) = 0;
  *(undefined8 *)(this + 0xd970) = 0;
  *(undefined8 *)(this + 0xd978) = 0;
  *(undefined8 *)(this + 0xd980) = 0;
  *(undefined4 *)(this + 0xd950) = 0;
  *(undefined4 *)(this + 0xd954) = 0;
  *(undefined4 *)(this + 0xd98c) = 0;
  *(undefined4 *)(this + 0xd988) = 0;
  *(undefined8 *)(this + 0xd998) = 0;
  *(undefined8 *)(this + 0xd9a0) = 0;
  *(undefined8 *)(this + 0xd9a8) = 0;
  *(undefined8 *)(this + 0xd9b0) = 0;
  *(undefined8 *)(this + 0xd9b8) = 0;
  *(undefined8 *)(this + 0xd9c0) = 0;
  *(undefined4 *)(this + 0xd990) = 0;
  *(undefined4 *)(this + 0xd994) = 0;
  *(undefined4 *)(this + 0xd9cc) = 0;
  *(undefined4 *)(this + 0xd9c8) = 0;
                    /* try { // try from 00f41d34 to 00f41d38 has its CatchHandler @ 00f41fff */
  rglAI_mesh::rglAI_mesh((rglAI_mesh *)(this + 0xd9d0));
  uVar1 = DAT_040ff1b0;
  *(undefined4 *)(this + 0xdb78) = 2;
  *(undefined4 *)(this + 0xdba0) = 2;
  *(undefined4 *)(this + 0xdbb8) = 2;
  *(undefined4 *)(this + 0x53bd0) = 0;
  *(undefined4 *)(this + 0x53bd4) = 0;
  *(undefined8 *)(this + 0xdb80) = uVar1;
  *(undefined8 *)(this + 0xdba8) = uVar1;
  *(undefined8 *)(this + 0xdbc0) = uVar1;
  *(undefined4 *)(this + 0x59bd8) = 0;
  *(undefined4 *)(this + 0x59bdc) = 0;
                    /* try { // try from 00f41daa to 00f41dae has its CatchHandler @ 00f41ff5 */
  rglString::rglString((rglString *)(this + 0x59be0));
  *(undefined8 *)(this + 0x59d48) = 0;
  *(undefined4 *)(this + 0x59d50) = 0x400;
  *(undefined8 *)(this + 0x59d58) = 0;
  *(undefined8 *)this = 0;
  iVar8 = 1;
  *(Mission **)(this + 0x59d38) = this + 0x59d38;
  *(Mission **)(this + 0x59d40) = this + 0x59d38;
  iVar2 = 0;
  *(undefined4 *)(this + 0xa6d0) = 0;
  *(undefined8 *)(this + 0x59d00) = 0;
  this[0x59cf8] = (Mission)0x1;
  *(undefined4 *)(this + 0x59d18) = 0x3fc00000;
  *(undefined4 *)(this + 0x59d08) = 8;
  *(undefined4 *)(this + 0x59d0c) = 8;
  do {
    iVar2 = iVar2 + 1;
    iVar8 = iVar8 * 2;
  } while (iVar2 != 8);
  iVar2 = 0;
  *(int *)(this + 0x59d10) = iVar8;
  *(undefined4 *)(this + 0x59d14) = 1;
  iVar8 = 1;
  if (0 < *(int *)(this + 0x59d0c)) {
    do {
      iVar2 = iVar2 + 1;
      iVar8 = iVar8 * 2;
    } while (*(int *)(this + 0x59d0c) != iVar2);
    *(int *)(this + 0x59d14) = iVar8;
  }
  iVar8 = *(int *)(this + 0x59d10);
  *(int *)(this + 0x59d30) = iVar8 + -1;
  *(float *)(this + 0x59d1c) = (float)iVar8 * 1.5;
  *(int *)(this + 0x59d34) = *(int *)(this + 0x59d14) + -1;
  *(float *)(this + 0x59d20) = (float)*(int *)(this + 0x59d14) * 1.5;
  if (0xfe0000000000000 < (ulong)(long)iVar8) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00f41ed9 to 00f41ffe has its CatchHandler @ 00f41ff0 */
  pvVar4 = operator_new__((long)iVar8 * 8);
  *(void **)(this + 0x59d28) = pvVar4;
  if (*(int *)(this + 0x59d10) < 1) {
LAB_00f41f70:
    clear_all(this,false);
    return;
  }
  uVar7 = (ulong)*(int *)(this + 0x59d14);
  if (uVar7 < 0xfe0000000000001) {
    lVar9 = 0;
    iVar8 = 0;
    do {
      pvVar4 = operator_new__(uVar7 * 8);
      uVar6 = 0;
      if (uVar7 != 0) {
        do {
          *(undefined8 *)((long)pvVar4 + uVar6 * 8) = 0;
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar7);
      }
      iVar8 = iVar8 + 1;
      iVar2 = *(int *)(this + 0x59d10);
      *(void **)(*(long *)(this + 0x59d28) + lVar9) = pvVar4;
      if (iVar2 <= iVar8) goto LAB_00f41f70;
      uVar7 = (ulong)*(int *)(this + 0x59d14);
      lVar9 = lVar9 + 8;
    } while (uVar7 < 0xfe0000000000001);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw_bad_array_new_length();
}

