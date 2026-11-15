// FUN_08930be0 @ 08930be0 (size 144)

void FUN_08930be0(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x6b) & 8) != 0) {
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x31e) = 0;
    }
    else if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
      (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
      *(undefined1 *)(param_1 + 0x31e) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x31e) = 0;
    }
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

