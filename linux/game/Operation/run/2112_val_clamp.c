// 2112 val_clamp  Linux
  if (P1 > P0) {OUT P1; END}
  OUT (P2 > P0 ? P0 : (P2-1))
  END
