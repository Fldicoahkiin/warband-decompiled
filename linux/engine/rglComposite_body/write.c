// rglComposite_body::write(rglIO_Stream&) const  Linux 0xe5a340

/* rglComposite_body::write(rglIO_Stream&) const */

void __thiscall rglComposite_body::write(rglComposite_body *this,rglIO_Stream *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long in_FS_OFFSET;
  rglString arStack_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  char local_b8 [136];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_298);
  if (*(code **)(*(long *)param_1 + 0x30) == rglIO_text_stream::operator<<) {
    __sprintf_chk(local_b8,1,0x80,"%d",*(undefined4 *)(this + 0x58));
                    /* try { // try from 00e5a3b4 to 00e5a3b8 has its CatchHandler @ 00e5a57d */
    rglString::rglString(local_1f8,local_b8);
                    /* try { // try from 00e5a3cb to 00e5a3cf has its CatchHandler @ 00e5a578 */
    rglString::append((rglString *)(param_1 + 0xb0),local_1f8);
    rglString::~rglString(local_1f8);
                    /* try { // try from 00e5a3ea to 00e5a3ee has its CatchHandler @ 00e5a57d */
    rglString::rglString(local_158," ");
                    /* try { // try from 00e5a3fa to 00e5a3fe has its CatchHandler @ 00e5a551 */
    rglString::append((rglString *)(param_1 + 0xb0),local_158);
    rglString::~rglString(local_158);
    if (param_1[0xa4] != (rglIO_Stream)0x0) {
      (**(code **)(*(long *)param_1 + 0xd8))(param_1);
    }
  }
  else {
    (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x58);
  }
  if (0 < *(int *)(this + 0x58)) {
    lVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x50) + lVar2) + 0x10))();
      if (iVar1 == 0) {
                    /* try { // try from 00e5a43c to 00e5a54b has its CatchHandler @ 00e5a57d */
        (**(code **)(*(long *)param_1 + 0x20))(param_1,"sphere");
      }
      else {
        iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x50) + lVar2) + 0x10))();
        if (iVar1 == 1) {
          (**(code **)(*(long *)param_1 + 0x20))(param_1,"capsule");
        }
        else {
          iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x50) + lVar2) + 0x10))();
          if (iVar1 == 2) {
            (**(code **)(*(long *)param_1 + 0x20))(param_1,"face");
          }
          else {
            iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x50) + lVar2) + 0x10))();
            if (iVar1 == 4) {
              (**(code **)(*(long *)param_1 + 0x20))(param_1,"manifold");
            }
            else {
              rgl_error("unrecognized body \n");
            }
          }
        }
      }
      (**(code **)(**(long **)(*(long *)(this + 0x50) + lVar2) + 0x28))
                (*(long **)(*(long *)(this + 0x50) + lVar2),param_1);
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar3 < *(int *)(this + 0x58));
  }
  rglString::~rglString(arStack_298);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

