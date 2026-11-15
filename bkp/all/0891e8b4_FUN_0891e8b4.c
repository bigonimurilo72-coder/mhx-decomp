// FUN_0891e8b4 @ 0891e8b4 (size 92)

void FUN_0891e8b4(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (*(byte *)(param_1 + 8) == 0xff) {
    puVar1 = &DAT_089d432c;
  }
  else {
    puVar1 = &DAT_089d433c + (uint)*(byte *)(param_1 + 8) * 8;
  }
  uVar2 = 0;
  if (*(byte *)(param_1 + 9) != 0) {
    uVar2 = (undefined2)(((uint)*(byte *)(param_1 + 9) * 0xfff) / 0x7f);
  }
  puVar1[1] = uVar2;
  return;
}

