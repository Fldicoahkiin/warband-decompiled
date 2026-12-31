// Item_kind::read(rglIO_Stream&, int)  Linux 0xe85b80

/* Item_kind::read(rglIO_Stream&, int) */

void __thiscall Item_kind::read(Item_kind *this,rglIO_Stream *param_1,int param_2)

{
  rglString *prVar1;
  Item_kind *pIVar2;
  undefined8 uVar3;
  ulong *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  Item_kind *pIVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  long local_500;
  int local_4f4;
  long local_4f0;
  rglString local_4e8 [160];
  undefined1 local_448 [512];
  char local_248 [520];
  long local_40;
  
  prVar1 = (rglString *)(this + 0x98);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)(this + 0x130));
  (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar1);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this);
  rglString::replace_underscores_with_spaces(prVar1);
  rglString::replace_underscores_with_spaces((rglString *)this);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x22c);
  iVar7 = *(int *)(this + 0x22c);
  if (0x10 < iVar7) {
    uVar3 = rglString::char_p(prVar1);
    rgl_error("Error too many variation on mesh %s",uVar3);
    iVar7 = *(int *)(this + 0x22c);
  }
  iVar10 = 0;
  pIVar8 = this + 0x2b0;
  if (0 < iVar7) {
    do {
      iVar10 = iVar10 + 1;
      (**(code **)(*(long *)param_1 + 0x78))(param_1,pIVar8);
      pIVar2 = pIVar8 + 0x98;
      pIVar8 = pIVar8 + 0xa0;
      (**(code **)(*(long *)param_1 + 0x90))(param_1,pIVar2);
    } while (iVar10 < *(int *)(this + 0x22c));
  }
  (**(code **)(*(long *)param_1 + 0xa0))(param_1,this + 0xcb0);
  (**(code **)(*(long *)param_1 + 0xa0))(param_1,this + 0xcb8);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcc0);
  (**(code **)(*(long *)param_1 + 0xa0))(param_1,this + 0xcc8);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0xcec);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xd04);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xce0);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xce4);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xce8);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcd4);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcd0);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcd8);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcdc);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcf0);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcf4);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcf8);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xcfc);
  if (param_2 < 3) {
    if (param_2 != 2) goto LAB_00e85da2;
  }
  else {
    iVar7 = 0;
    pIVar8 = this + 0x1c8;
    (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x208);
    if (0 < *(int *)(this + 0x208)) {
      do {
        iVar7 = iVar7 + 1;
        (**(code **)(*(long *)param_1 + 0x88))(param_1,pIVar8);
        pIVar8 = pIVar8 + 4;
      } while (iVar7 < *(int *)(this + 0x208));
    }
  }
  uVar3 = rglString::char_p((rglString *)(this + 0x130));
  __snprintf_chk(local_448,0x200,1,0x200,"Item %s",uVar3);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xd10);
  iVar7 = *(int *)(this + 0xd10);
  if (0 < iVar7) {
    lVar13 = *(long *)(this + 0xd18);
    if (lVar13 != 0) {
      lVar11 = *(long *)(lVar13 + -8) * 0xc0 + lVar13;
      lVar14 = lVar11;
      if (lVar13 != lVar11) {
        do {
          lVar11 = lVar14 + -0xc0;
          if (*(void **)(lVar14 + -0xb8) != (void *)0x0) {
            operator_delete__(*(void **)(lVar14 + -0xb8));
          }
          rglString::~rglString((rglString *)(lVar14 + -0xa8));
          lVar14 = lVar11;
        } while (*(long *)(this + 0xd18) != lVar11);
      }
      operator_delete__((void *)(lVar11 + -8));
      iVar7 = *(int *)(this + 0xd10);
      *(undefined8 *)(this + 0xd18) = 0;
    }
    uVar15 = (ulong)iVar7;
    uVar9 = 0xffffffffffffffff;
    if (uVar15 < 0xaa000000000001) {
      uVar9 = uVar15 * 0xc0 + 8;
    }
    puVar4 = operator_new__(uVar9);
    *puVar4 = uVar15;
    puVar12 = puVar4 + 1;
    prVar1 = (rglString *)(puVar4 + 4);
    while (uVar15 = uVar15 - 1, uVar15 != 0xffffffffffffffff) {
                    /* try { // try from 00e85f43 to 00e85f47 has its CatchHandler @ 00e861c9 */
      rglString::rglString(prVar1);
      uVar3 = rgl_cur_msec;
      *(undefined4 *)(prVar1 + -8) = 0;
      *(undefined8 *)(prVar1 + -0x10) = 0;
      prVar1[-4] = (rglString)0x0;
      *(undefined4 *)(prVar1 + 0x98) = 0;
      *(undefined8 *)(prVar1 + 0xa0) = uVar3;
      prVar1 = prVar1 + 0xc0;
    }
    iVar7 = *(int *)(this + 0xd10);
    *(ulong **)(this + 0xd18) = puVar12;
    if (0 < iVar7) {
      local_4f0 = 0;
      local_4f4 = 0;
      while( true ) {
        iVar10 = *(int *)(this + 0xd20);
        lVar13 = (long)puVar12 + local_4f0;
        *(int *)(lVar13 + 0xb0) = iVar10;
        *(undefined8 *)(lVar13 + 0xb8) = (&rgl_cur_msec)[iVar10];
        if (local_4f4 < iVar7) {
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar13);
          *(undefined1 *)(lVar13 + 0x14) = 0;
          if (*(void **)(lVar13 + 8) != (void *)0x0) {
            operator_delete__(*(void **)(lVar13 + 8));
            *(undefined8 *)(lVar13 + 8) = 0;
          }
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar13 + 0x10);
          uVar15 = (ulong)*(int *)(lVar13 + 0x10);
          if (*(int *)(lVar13 + 0x10) != 0) {
            if (0xd6000000000000 < uVar15) {
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            pvVar5 = operator_new__(uVar15 * 0x98);
            puVar6 = (undefined4 *)((long)pvVar5 + 0x90);
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
              *puVar6 = 0xffffffff;
              puVar6 = puVar6 + 0x26;
            } while (uVar9 != uVar15);
            *(void **)(lVar13 + 8) = pvVar5;
            if (0 < *(int *)(lVar13 + 0x10)) {
              local_500 = 0;
              iVar7 = 0;
              while( true ) {
                lVar11 = (long)pvVar5 + local_500;
                iVar10 = 0;
                lVar14 = lVar11 + 0x10;
                (**(code **)(*(long *)param_1 + 0x98))(param_1,lVar11);
                (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar11 + 8);
                if (0 < *(int *)(lVar11 + 8)) {
                  do {
                    iVar10 = iVar10 + 1;
                    (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar14);
                    lVar14 = lVar14 + 8;
                  } while (iVar10 < *(int *)(lVar11 + 8));
                }
                iVar7 = iVar7 + 1;
                local_500 = local_500 + 0x98;
                if (*(int *)(lVar13 + 0x10) <= iVar7) break;
                pvVar5 = *(void **)(lVar13 + 8);
              }
            }
          }
          __snprintf_chk(local_248,0x200,1,0x200,"%s trigger no: %d",local_448,local_4f4);
          rglString::rglString(local_4e8,local_248);
                    /* try { // try from 00e8618b to 00e8618f has its CatchHandler @ 00e86222 */
          rglString::operator=((rglString *)(lVar13 + 0x18),local_4e8);
          rglString::~rglString(local_4e8);
          iVar7 = *(int *)(this + 0xd10);
        }
        local_4f4 = local_4f4 + 1;
        local_4f0 = local_4f0 + 0xc0;
        if (iVar7 <= local_4f4) break;
        puVar12 = *(ulong **)(this + 0xd18);
      }
    }
  }
LAB_00e85da2:
  lVar13 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0x228) = 0x3f800000;
  *(undefined4 *)(this + 0xd00) = 0x3f800000;
  if (local_40 != lVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

