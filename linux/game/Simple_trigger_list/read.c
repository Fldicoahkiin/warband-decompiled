// Simple_trigger_list::read(rglIO_Stream&, char const*, int)  Linux 0xede780

/* Simple_trigger_list::read(rglIO_Stream&, char const*, int) */

int __thiscall
Simple_trigger_list::read(Simple_trigger_list *this,rglIO_Stream *param_1,char *param_2,int param_3)

{
  Simple_trigger *this_00;
  int iVar1;
  long lVar2;
  rglString *this_01;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  int iVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this);
  iVar4 = *(int *)this + param_3;
  *(int *)this = iVar4;
  if (0 < iVar4) {
    lVar11 = *(long *)(this + 8);
    if (lVar11 != 0) {
      lVar8 = *(long *)(lVar11 + -8) * 0xc0 + lVar11;
      lVar2 = lVar8;
      if (lVar11 != lVar8) {
        do {
          lVar8 = lVar2 + -0xc0;
          if (*(void **)(lVar2 + -0xb8) != (void *)0x0) {
            operator_delete__(*(void **)(lVar2 + -0xb8));
          }
          rglString::~rglString((rglString *)(lVar2 + -0xa8));
          lVar2 = lVar8;
        } while (*(long *)(this + 8) != lVar8);
      }
      operator_delete__((void *)(lVar8 + -8));
      iVar4 = *(int *)this;
      *(undefined8 *)(this + 8) = 0;
    }
    uVar5 = (ulong)iVar4;
    uVar10 = 0xffffffffffffffff;
    if (uVar5 < 0xaa000000000001) {
      uVar10 = uVar5 * 0xc0 + 8;
    }
    puVar6 = operator_new__(uVar10);
    puVar9 = puVar6 + 1;
    *puVar6 = uVar5;
    this_01 = (rglString *)(puVar6 + 4);
    while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00ede873 to 00ede877 has its CatchHandler @ 00ede951 */
      rglString::rglString(this_01);
      uVar3 = rgl_cur_msec;
      *(undefined4 *)(this_01 + -8) = 0;
      *(undefined8 *)(this_01 + -0x10) = 0;
      this_01[-4] = (rglString)0x0;
      *(undefined4 *)(this_01 + 0x98) = 0;
      *(undefined8 *)(this_01 + 0xa0) = uVar3;
      this_01 = this_01 + 0xc0;
    }
    iVar4 = *(int *)this;
    *(ulong **)(this + 8) = puVar9;
    if (0 < iVar4) {
      lVar11 = 0;
      iVar7 = 0;
      do {
        iVar1 = *(int *)(this + 0x10);
        this_00 = (Simple_trigger *)((long)puVar9 + lVar11);
        *(int *)(this_00 + 0xb0) = iVar1;
        *(undefined8 *)(this_00 + 0xb8) = (&rgl_cur_msec)[iVar1];
        if (iVar7 < iVar4 - param_3) {
          Simple_trigger::read(this_00,param_1,param_2,iVar7);
          iVar4 = *(int *)this;
          if (iVar4 <= iVar7 + 1) break;
        }
        else if (iVar4 <= iVar7 + 1) break;
        iVar7 = iVar7 + 1;
        lVar11 = lVar11 + 0xc0;
        puVar9 = *(ulong **)(this + 8);
      } while( true );
    }
  }
  return iVar4 - param_3;
}

