// 1492 reset_item_probabilities  Linux
  if (num_item_kinds <= 0) END
  v1 := (item_kinds+0xd08)
L1: (loop)
  v1.0x0 = (float((P0 != 0 ? P0 : 100))*0.01)
  if ((v1+0xd28) != (item_kinds+num_item_kinds*0xd28+0xd08)) goto L1 [v1=(v1+0xd28)]
  END
