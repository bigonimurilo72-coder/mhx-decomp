// FUN_0887e8c4 @ 0887e8c4 (size 304)

void FUN_0887e8c4(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (DAT_08a2784c == '\r') {
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_0880dbfc(0x41000000,0,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined2 *)(param_1 + 0x316) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  puVar3 = &DAT_089f2a00;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar1 = FUN_088185c8(&DAT_089f2a00,0x85,0);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = uVar2 + 1;
      if ((*(byte *)(puVar3[1] + 0x6b) & 0xf) == (*(byte *)(param_1 + 0x6b) & 0xf)) {
        return;
      }
      puVar3 = puVar3 + 1;
    } while (uVar2 < uVar1);
  }
  *(undefined1 *)(param_1 + 0x25) = 2;
  return;
}

