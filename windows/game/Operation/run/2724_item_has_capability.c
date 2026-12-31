// 2724 item_has_capability  Windows
  chk_Item_Kind(P0)
  RET (((item_kind[P0].capabilities&P1)|(item_kind[P0].0xbdc&hi(P1))) != 0)
