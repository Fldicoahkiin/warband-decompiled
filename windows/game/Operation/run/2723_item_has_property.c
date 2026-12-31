// 2723 item_has_property  Windows
  chk_Item_Kind(P0)
  RET (((item_kind[P0].properties&P1)|(item_kind[P0].0xbd4&hi(P1))) != 0)
