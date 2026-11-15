// FUN_088c0784 @ 088c0784 (size 236)

void FUN_088c0784(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar1 + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      return;
    }
  }
  else if (*(char *)(iVar1 + 0x24) == '\x02') {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      return;
    }
  }
  else {
    if ((*(char *)(iVar1 + 0x7a) == '\0') && (*(short *)(iVar1 + 0x72) == -1)) {
      if (param_1 == 0) {
        return;
      }
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      return;
    }
    FUN_088073cc();
  }
  return;
}

