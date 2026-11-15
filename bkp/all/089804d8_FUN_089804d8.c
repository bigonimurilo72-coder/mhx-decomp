// FUN_089804d8 @ 089804d8 (size 116)

void FUN_089804d8(undefined1 *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  
  FUN_0898054c();
  uVar1 = 0;
  puVar2 = param_1;
  do {
    *puVar2 = 0;
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x1e8;
  } while (uVar1 < 3);
  uVar1 = 0;
  puVar2 = param_1;
  do {
    *(undefined2 *)(puVar2 + 0x5bc) = 0;
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x14;
  } while (uVar1 < 0x100);
  uVar1 = 0;
  do {
    param_1[0x19ce] = 0;
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0x20;
  } while (uVar1 < 0x100);
  return;
}

