// FUN_088216f4 @ 088216f4 (size 32)

byte FUN_088216f4(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 3);
  if (bVar1 < 9) {
    *(byte *)(param_1 + 3) = bVar1 + 1;
    bVar1 = *(byte *)(param_1 + 3);
  }
  return bVar1;
}

