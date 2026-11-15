// FUN_089594bc @ 089594bc (size 140)

void FUN_089594bc(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x6a);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      FUN_0892a8b4(0xe);
      return;
    }
    if (bVar1 == 2) {
      FUN_0892a8b4(2);
      return;
    }
    if (bVar1 == 3) {
      FUN_0892a8b4(0x10);
    }
    else if (bVar1 != 4) {
      FUN_0892a8b4(0xf);
      return;
    }
  }
  return;
}

