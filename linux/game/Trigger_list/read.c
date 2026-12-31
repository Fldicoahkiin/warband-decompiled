// Trigger_list::read(rglIO_Stream&, char const*)  Linux 0xede130

/* Trigger_list::read(rglIO_Stream&, char const*) */

void __thiscall Trigger_list::read(Trigger_list *this,rglIO_Stream *param_1,char *param_2)

{
  Trigger *this_00;
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this);
  lVar10 = *(long *)(this + 8);
  if (lVar10 != 0) {
    lVar7 = *(long *)(lVar10 + -8) * 400 + lVar10;
    lVar3 = lVar7;
    if (lVar10 != lVar7) {
      do {
        lVar7 = lVar3 + -400;
        if (*(void **)(lVar3 + -0xd8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar3 + -0xd8));
        }
        rglString::~rglString((rglString *)(lVar3 + -200));
        if (*(void **)(lVar3 + -0x180) != (void *)0x0) {
          operator_delete__(*(void **)(lVar3 + -0x180));
        }
        rglString::~rglString((rglString *)(lVar3 + -0x170));
        lVar3 = lVar7;
      } while (*(long *)(this + 8) != lVar7);
    }
    operator_delete__((void *)(lVar7 + -8));
    *(undefined8 *)(this + 8) = 0;
  }
  uVar4 = (ulong)*(int *)this;
  uVar9 = 0xffffffffffffffff;
  if (uVar4 < 0x51000000000001) {
    uVar9 = uVar4 * 400 + 8;
  }
  puVar5 = operator_new__(uVar9);
  puVar8 = puVar5 + 1;
  lVar10 = uVar4 - 1;
  *puVar5 = uVar4;
  if (lVar10 != -1) {
    puVar5 = puVar8;
    do {
                    /* try { // try from 00ede234 to 00ede238 has its CatchHandler @ 00ede33b */
      rglString::rglString((rglString *)(puVar5 + 4));
      *(undefined4 *)(puVar5 + 3) = 0;
      puVar5[2] = 0;
      *(undefined1 *)((long)puVar5 + 0x1c) = 0;
                    /* try { // try from 00ede253 to 00ede257 has its CatchHandler @ 00ede340 */
      rglString::rglString((rglString *)(puVar5 + 0x19));
      uVar4 = rgl_cur_msec;
      lVar10 = lVar10 + -1;
      *(undefined4 *)(puVar5 + 0x18) = 0;
      puVar5[0x17] = 0;
      *(undefined1 *)((long)puVar5 + 0xc4) = 0;
      *(undefined4 *)(puVar5 + 0x2c) = 0;
      *(undefined4 *)(puVar5 + 0x2e) = 0;
      puVar5[0x2d] = uVar4;
      puVar5[0x2f] = uVar4;
      *(undefined4 *)(puVar5 + 0x30) = 0;
      puVar5[0x31] = uVar4;
      *(undefined4 *)((long)puVar5 + 0xc) = 0;
      puVar5 = puVar5 + 0x32;
    } while (lVar10 != -1);
  }
  *(ulong **)(this + 8) = puVar8;
  if (0 < *(int *)this) {
    lVar10 = 0;
    iVar6 = 0;
    while( true ) {
      iVar1 = *(int *)(this + 0x10);
      this_00 = (Trigger *)((long)puVar8 + lVar10);
      lVar10 = lVar10 + 400;
      *(int *)(this_00 + 0x160) = iVar1;
      uVar2 = (&rgl_cur_msec)[iVar1];
      *(int *)(this_00 + 0x170) = iVar1;
      *(int *)(this_00 + 0x180) = iVar1;
      *(undefined8 *)(this_00 + 0x168) = uVar2;
      *(undefined8 *)(this_00 + 0x178) = uVar2;
      *(undefined8 *)(this_00 + 0x188) = uVar2;
      Trigger::read(this_00,param_1,param_2,iVar6);
      if (*(int *)this <= iVar6 + 1) break;
      puVar8 = *(ulong **)(this + 8);
      iVar6 = iVar6 + 1;
    }
  }
  return;
}

