// FUN_0883a9bc @ 0883a9bc (size 232)

void FUN_0883a9bc(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  if ((*(char *)(param_1 + 0x25) == '\0') && (DAT_089ef680 != 0.0)) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x402) = 1;
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) + 8.0;
    FUN_0894d068(9,&local_20,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x2000c);
    iVar3 = *(int *)(param_1 + 0xb0);
    sVar1 = *(short *)(iVar3 + 0x38);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar3 + 0x3c))(param_1 + sVar1,(uVar2 & 1) + 0x15);
  }
  return;
}

