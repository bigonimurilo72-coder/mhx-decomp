// FUN_0883d9c8 @ 0883d9c8 (size 132)

void FUN_0883d9c8(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x402) = 1;
    FUN_08952de8(9,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    iVar3 = *(int *)(param_1 + 0xb0);
    sVar1 = *(short *)(iVar3 + 0x38);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar3 + 0x3c))(param_1 + sVar1,(uVar2 & 1) + 0x15);
  }
  return;
}

