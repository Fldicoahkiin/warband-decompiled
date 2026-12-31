// rglComposite_body::read(rglIO_Stream&)  Linux 0xe56870

/* rglComposite_body::read(rglIO_Stream&) */

void __thiscall rglComposite_body::read(rglComposite_body *this,rglIO_Stream *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  long in_FS_OFFSET;
  undefined8 uVar10;
  undefined8 in_XMM1_Qa;
  rglString arStack_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_c8);
                    /* try { // try from 00e568a9 to 00e56c77 has its CatchHandler @ 00e56c78 */
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x58);
  if (0xfe0000000000000 < (ulong)(long)*(int *)(this + 0x58)) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pvVar6 = operator_new__((long)*(int *)(this + 0x58) << 3);
  *(void **)(this + 0x50) = pvVar6;
  if (0 < *(int *)(this + 0x58)) {
    lVar8 = 0;
    iVar9 = 0;
    do {
      (**(code **)(*(long *)param_1 + 0x78))(param_1,arStack_c8);
      cVar5 = rglString::operator==(arStack_c8,"sphere");
      if (cVar5 == '\0') {
        cVar5 = rglString::operator==(arStack_c8,"capsule");
        if (cVar5 == '\0') {
          cVar5 = rglString::operator==(arStack_c8,"face");
          if (cVar5 == '\0') {
            cVar5 = rglString::operator==(arStack_c8,"manifold");
            if (cVar5 == '\0') {
              uVar10 = rglString::char_p(arStack_c8);
              rgl_error("unrecognized body  %s \n",uVar10);
            }
            else {
              puVar7 = ::operator_new(0x98);
              lVar3 = *(long *)(this + 0x50);
              *(undefined4 *)(puVar7 + 1) = 0xffffffff;
              *(undefined4 *)((long)puVar7 + 0xc) = 8;
              *(undefined4 *)(puVar7 + 2) = 0xffffffff;
              *(undefined4 *)((long)puVar7 + 0x14) = 100000000;
              *(undefined4 *)(puVar7 + 3) = 100000000;
              *(undefined4 *)((long)puVar7 + 0x1c) = 0xfa0a1f00;
              *(undefined4 *)(puVar7 + 4) = 0xfa0a1f00;
              *(undefined4 *)(puVar7 + 6) = 0;
              *(undefined4 *)((long)puVar7 + 0x34) = 0;
              *(undefined4 *)(puVar7 + 7) = 0;
              *(undefined4 *)(puVar7 + 8) = 0;
              *(undefined4 *)((long)puVar7 + 0x44) = 0;
              *(undefined4 *)(puVar7 + 9) = 0;
              puVar7[5] = 0;
              *puVar7 = &PTR__rglManifold_body_0141c198;
              puVar7[10] = 0;
              puVar7[0xb] = 0;
              puVar7[0xc] = 0;
              puVar7[0xd] = 0;
              puVar7[0xe] = 0;
              puVar7[0xf] = 0;
              puVar7[0x10] = 0;
              puVar7[0x11] = 0;
              puVar7[0x12] = 0;
              *(undefined8 **)(lVar3 + lVar8) = puVar7;
            }
          }
          else {
            puVar7 = ::operator_new(0x128);
            lVar3 = *(long *)(this + 0x50);
            *(undefined4 *)(puVar7 + 1) = 0xffffffff;
            *(undefined4 *)((long)puVar7 + 0xc) = 8;
            *(undefined4 *)(puVar7 + 2) = 0xffffffff;
            *(undefined4 *)((long)puVar7 + 0x14) = 100000000;
            *(undefined4 *)(puVar7 + 3) = 100000000;
            *(undefined4 *)((long)puVar7 + 0x1c) = 0xfa0a1f00;
            *(undefined4 *)(puVar7 + 4) = 0xfa0a1f00;
            *(undefined4 *)(puVar7 + 6) = 0;
            *(undefined4 *)((long)puVar7 + 0x34) = 0;
            *(undefined4 *)(puVar7 + 7) = 0;
            *(undefined4 *)(puVar7 + 8) = 0;
            *(undefined4 *)((long)puVar7 + 0x44) = 0;
            *(undefined4 *)(puVar7 + 9) = 0;
            puVar7[5] = 0;
            *puVar7 = &PTR__rglQuad_01419ad8;
            *(undefined4 *)(puVar7 + 0x24) = 0;
            *(undefined4 *)((long)puVar7 + 0x124) = 0xffffffff;
            *(undefined8 **)(lVar3 + lVar8) = puVar7;
          }
        }
        else {
          puVar7 = ::operator_new(0x98);
          lVar3 = *(long *)(this + 0x50);
          *(undefined4 *)(puVar7 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar7 + 0xc) = 8;
          *(undefined4 *)(puVar7 + 2) = 0xffffffff;
          *(undefined4 *)((long)puVar7 + 0x14) = 100000000;
          *(undefined4 *)(puVar7 + 3) = 100000000;
          *(undefined4 *)((long)puVar7 + 0x1c) = 0xfa0a1f00;
          *(undefined4 *)(puVar7 + 4) = 0xfa0a1f00;
          *(undefined4 *)(puVar7 + 6) = 0;
          *(undefined4 *)((long)puVar7 + 0x34) = 0;
          *(undefined4 *)(puVar7 + 7) = 0;
          *(undefined4 *)(puVar7 + 8) = 0;
          *(undefined4 *)((long)puVar7 + 0x44) = 0;
          *(undefined4 *)(puVar7 + 9) = 0;
          puVar7[5] = 0;
          *puVar7 = &PTR__rglCapsule_01419a20;
          *(undefined8 **)(lVar3 + lVar8) = puVar7;
        }
      }
      else {
        puVar7 = ::operator_new(0x78);
        lVar3 = *(long *)(this + 0x50);
        *(undefined4 *)(puVar7 + 1) = 0xffffffff;
        *(undefined4 *)((long)puVar7 + 0xc) = 8;
        *(undefined4 *)(puVar7 + 2) = 0xffffffff;
        *(undefined4 *)((long)puVar7 + 0x14) = 100000000;
        *(undefined4 *)(puVar7 + 3) = 100000000;
        *(undefined4 *)((long)puVar7 + 0x1c) = 0xfa0a1f00;
        *(undefined4 *)(puVar7 + 4) = 0xfa0a1f00;
        *(undefined4 *)(puVar7 + 6) = 0;
        *(undefined4 *)((long)puVar7 + 0x34) = 0;
        *(undefined4 *)(puVar7 + 7) = 0;
        *(undefined4 *)(puVar7 + 8) = 0;
        *(undefined4 *)((long)puVar7 + 0x44) = 0;
        *(undefined4 *)(puVar7 + 9) = 0;
        puVar7[5] = 0;
        *puVar7 = &PTR__rglSphere_01419970;
        *(undefined8 **)(lVar3 + lVar8) = puVar7;
      }
      (**(code **)(**(long **)(*(long *)(this + 0x50) + lVar8) + 0x20))
                (*(long **)(*(long *)(this + 0x50) + lVar8),param_1);
      iVar9 = iVar9 + 1;
      plVar1 = (long *)(*(long *)(this + 0x50) + lVar8);
      lVar8 = lVar8 + 8;
      iVar2 = *(int *)(this + 0x58);
      *(rglComposite_body **)(*plVar1 + 0x28) = this;
    } while (iVar9 < iVar2);
  }
  pcVar4 = *(code **)(*(long *)this + 0x78);
  if (pcVar4 == rglBody_part::refresh_min_max) {
    uVar10 = (**(code **)(*(long *)this + 0x68))(this);
    *(undefined8 *)(this + 0x30) = uVar10;
    *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
    uVar10 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar10;
    *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
  }
  else {
    (*pcVar4)(this);
  }
  rglString::~rglString(arStack_c8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

