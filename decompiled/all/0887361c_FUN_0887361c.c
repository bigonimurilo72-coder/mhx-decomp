// FUN_0887361c @ 0887361c (size 164)

void FUN_0887361c(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(byte *)(*(int *)(param_1 + 0x7c) + 0x70) =
         *(byte *)(*(int *)(param_1 + 0x7c) + 0x70) & ~*(byte *)(param_1 + 0xad);
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x78))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

