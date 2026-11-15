// FUN_08818284 @ 08818284 (size 196)

void FUN_08818284(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_08804354(param_1 + 0x668);
  while (iVar2 = FUN_08804354(iVar1), iVar2 != 0) {
    *(undefined1 *)(iVar1 + 0x31e) = 0;
    if (((*(short *)(iVar1 + 0x314) != 0) && (*(char *)(iVar1 + 0x31d) != '\0')) &&
       (iVar2 = FUN_08818348(param_1,iVar1), iVar2 != 0)) {
      if (*(float *)(iVar1 + 0x2c) < *(float *)(iVar2 + 0x2c)) {
        *(undefined2 *)(iVar1 + 0x318) = 0x4000;
      }
      else {
        *(undefined2 *)(iVar1 + 0x318) = 0xc000;
      }
      FUN_08838038(iVar1,iVar2);
    }
    iVar1 = FUN_08804354(iVar1);
  }
  return;
}

