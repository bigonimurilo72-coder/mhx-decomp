// FUN_08935418 @ 08935418 (size 336)

void FUN_08935418(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    iVar1 = FUN_0880b9b4(param_1);
    if (iVar1 != 0) {
      FUN_0880701c(param_1,1,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08804544(param_1,0x10033);
    }
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) + 0.5;
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x3fc00000;
    DAT_08a27918 = 0xbf800000;
    iVar1 = FUN_08845d40(0,param_1 + 0xf0);
    *(int *)(param_1 + 0x78) = iVar1;
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 8);
    FUN_08846080(iVar1);
    FUN_0880dcb0(0,0x40f00000,0x41700000,param_1,iVar1 + 0x2c4,(int)*(short *)(param_1 + 0x66));
  }
  return;
}

