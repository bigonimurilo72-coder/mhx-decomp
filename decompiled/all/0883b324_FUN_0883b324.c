// FUN_0883b324 @ 0883b324 (size 128)

void FUN_0883b324(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 5;
    FUN_0883adac(param_1,*(undefined1 *)(param_1 + 0x3d6),0x200);
    iVar3 = *(int *)(param_1 + 0xb0);
    sVar1 = *(short *)(iVar3 + 0x38);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar3 + 0x3c))(param_1 + sVar1,(uVar2 & 1) + 0xb);
  }
  return;
}

