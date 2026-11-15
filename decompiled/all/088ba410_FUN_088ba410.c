// FUN_088ba410 @ 088ba410 (size 160)

void FUN_088ba410(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar1 + 8))) {
    if (param_1 == 0) {
      return;
    }
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    return;
  }
  if (*(char *)(iVar1 + 0x7a) != '\0') {
    FUN_088073cc();
    return;
  }
  if (param_1 == 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  return;
}

