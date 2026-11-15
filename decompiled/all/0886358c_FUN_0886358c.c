// FUN_0886358c @ 0886358c (size 156)

void FUN_0886358c(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0xc,0,0x10);
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    iVar1 = *(int *)(param_1 + 0x84) + 1;
    *(int *)(param_1 + 0x84) = iVar1;
    if (iVar1 == 1) {
      FUN_08804544(param_1,0x10035);
    }
    if (2 < *(uint *)(param_1 + 0x84)) {
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

