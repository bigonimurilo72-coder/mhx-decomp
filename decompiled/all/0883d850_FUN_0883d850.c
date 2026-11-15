// FUN_0883d850 @ 0883d850 (size 160)

void FUN_0883d850(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    FUN_0883fa20(param_1,0x17);
    iVar3 = *(int *)(param_1 + 0xb0);
    sVar1 = *(short *)(iVar3 + 0x38);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar3 + 0x3c))(param_1 + sVar1,(uVar2 & 1) + 0x21);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 0x17;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

