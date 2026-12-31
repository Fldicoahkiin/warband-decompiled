// rglSound_manager::read_track(rglIO_Stream&, rglString const&)  Linux 0xe24eb0

/* rglSound_manager::read_track(rglIO_Stream&, rglString const&) */

void __thiscall
rglSound_manager::read_track(rglSound_manager *this,rglIO_Stream *param_1,rglString *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  rglMusic_track *prVar3;
  long in_FS_OFFSET;
  byte bVar4;
  rglMusic_track *local_38;
  long local_30;
  
  bVar4 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = ::operator_new(0xb0);
  prVar3 = local_38;
  for (lVar2 = 0x16; lVar2 != 0; lVar2 = lVar2 + -1) {
    *(undefined8 *)prVar3 = 0;
    prVar3 = prVar3 + (ulong)bVar4 * -0x10 + 8;
  }
                    /* try { // try from 00e24ef1 to 00e24ef5 has its CatchHandler @ 00e24f71 */
  rglString::rglString((rglString *)(local_38 + 0x10));
  puVar1 = *(undefined8 **)(this + 0x40);
  if (puVar1 == *(undefined8 **)(this + 0x48)) {
    std::vector<rglMusic_track*,std::allocator<rglMusic_track*>>::
    _M_emplace_back_aux<rglMusic_track*>
              ((vector<rglMusic_track*,std::allocator<rglMusic_track*>> *)(this + 0x38),&local_38);
    lVar2 = *(long *)(this + 0x40);
  }
  else {
    lVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = local_38;
      lVar2 = *(long *)(this + 0x40);
    }
    lVar2 = lVar2 + 8;
    *(long *)(this + 0x40) = lVar2;
  }
  rglMusic_track::read
            (*(rglMusic_track **)
              (*(long *)(this + 0x38) + -8 + (lVar2 - *(long *)(this + 0x38) >> 3) * 8),param_1,
             param_2);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

