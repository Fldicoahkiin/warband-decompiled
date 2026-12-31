// rglComposite_body::skip_reading(rglIO_Stream&)  Linux 0xe598e0

/* rglComposite_body::skip_reading(rglIO_Stream&) */

void rglComposite_body::skip_reading(rglIO_Stream *param_1)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  long in_FS_OFFSET;
  int local_c0;
  int local_bc;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8);
                    /* try { // try from 00e59914 to 00e59a48 has its CatchHandler @ 00e59a4e */
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_c0);
  if (0 < local_c0) {
    iVar3 = 0;
LAB_00e5994a:
    do {
      (**(code **)(*(long *)param_1 + 0x78))(param_1,local_b8);
      cVar1 = rglString::operator==(local_b8,"sphere");
      if (cVar1 == '\0') {
        cVar1 = rglString::operator==(local_b8,"capsule");
        if (cVar1 != '\0') {
          (**(code **)(*(long *)param_1 + 0xe0))(param_1,0x20);
          iVar3 = iVar3 + 1;
          if (local_c0 <= iVar3) break;
          goto LAB_00e5994a;
        }
        cVar1 = rglString::operator==(local_b8,"face");
        if (cVar1 == '\0') {
          cVar1 = rglString::operator==(local_b8,"manifold");
          if (cVar1 == '\0') {
            uVar2 = rglString::char_p(local_b8);
            rgl_error("unrecognized body  %s \n",uVar2);
          }
          else {
            rglManifold_body::skip_reading(param_1);
          }
        }
        else {
          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_bc);
          (**(code **)(*(long *)param_1 + 0xe0))(param_1,local_bc * 0xc + 4);
        }
      }
      else {
        (**(code **)(*(long *)param_1 + 0xe0))(param_1,0x14);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_c0);
  }
  rglString::~rglString(local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

