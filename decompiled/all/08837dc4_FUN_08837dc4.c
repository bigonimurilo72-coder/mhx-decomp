// FUN_08837dc4 @ 08837dc4 (size 32)

void FUN_08837dc4(int param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x359);
  *(undefined4 *)(param_1 + (uint)bVar1 * 4 + 0x334) = param_2;
  *(byte *)(param_1 + 0x359) = bVar1 + 1 & 7;
  return;
}

