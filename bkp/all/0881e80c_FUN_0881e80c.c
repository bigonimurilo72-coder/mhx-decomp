// FUN_0881e80c @ 0881e80c (size 160)

void FUN_0881e80c(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  *(ushort *)(param_1 + 0x20) = (ushort)*(byte *)(DAT_08a27a00 + 0x35f);
  *(ushort *)(param_1 + 0x22) = (ushort)*(byte *)(DAT_08a27a00 + 0x360);
  uVar2 = *(undefined2 *)(DAT_08a27a00 + 0x314);
  *(undefined2 *)(param_1 + 0x1c) = uVar2;
  *(undefined2 *)(param_1 + 0x1e) = uVar2;
  uVar2 = (undefined2)
          (int)(*(float *)(DAT_08a27a00 + (uint)*(byte *)(param_1 + 0x2e) * 4 + 0x32c) + 0.8);
  *(undefined2 *)(param_1 + 0x24) = uVar2;
  *(undefined2 *)(param_1 + 0x26) = uVar2;
  uVar1 = FUN_08821524(&DAT_08a27828);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return;
}

