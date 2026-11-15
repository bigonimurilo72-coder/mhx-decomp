// FUN_0893bc78 @ 0893bc78 (size 188)

void FUN_0893bc78(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  else if (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8)) {
    if (*(char *)(param_1 + 0x6a) == '\0') {
      *(undefined4 *)(iVar1 + 0x7c) = 0;
    }
    else if (*(char *)(param_1 + 0x6b) == '\0') {
      *(undefined4 *)(iVar1 + 0x74) = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x78) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  *(undefined1 *)(param_1 + 0x31e) = 0;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

