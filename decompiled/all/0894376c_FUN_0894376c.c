// FUN_0894376c @ 0894376c (size 152)

void FUN_0894376c(int param_1)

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
  else {
    if (*(char *)(iVar1 + 0x25) == '\x01') {
      if ((*(char *)(iVar1 + 0x26) == '\x05') || (*(char *)(iVar1 + 0x26) == '\x02')) {
        *(undefined1 *)(param_1 + 0x6c) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x6c) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
    FUN_08807100();
  }
  return;
}

