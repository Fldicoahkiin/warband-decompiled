// 1680 party_get_battle_opponent  Linux
  chk_Party(P1)
  v3 := P1
L1: (loop)
  if (party[v3].attached_to_party_no >= 0) goto L2
  OUT -1
  if (party[v3].event_no < 0) END
  if (v3 == [(party[v3].event_no&15)*304+[game.0x850+(party[v3].event_no>>4)*8]+244]) {OUT [(party[v3].event_no&15)*304+[game.0x850+(party[v3].event_no>>4)*8]+240]; END}
  OUT [(party[v3].event_no&15)*304+[game.0x850+(party[v3].event_no>>4)*8]+244]
  END
L2:
  goto L1 [v3=party[v3].attached_to_party_no]
