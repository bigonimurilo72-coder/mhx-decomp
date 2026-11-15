// FUN_0883dc68 @ 0883dc68 (size 64)

void FUN_0883dc68(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x14e);
  if (*(char *)(param_1 + 0x400) != '\0') {
    *(char *)(param_1 + 0x400) = *(char *)(param_1 + 0x400) + -1;
  }
  if ((((uVar1 & 2) != 0) || ((uVar1 & 8) != 0)) || ((uVar1 & 4) != 0)) {
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  return;
}

