// FUN_0891e9ec @ 0891e9ec (size 64)

void FUN_0891e9ec(int param_1)

{
  undefined2 *puVar1;
  
  if (*(byte *)(param_1 + 8) == 0xff) {
    puVar1 = &DAT_089d432c;
  }
  else {
    puVar1 = &DAT_089d433c + (uint)*(byte *)(param_1 + 8) * 8;
  }
  puVar1[3] = 0xfff;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[6] = 0;
  return;
}

