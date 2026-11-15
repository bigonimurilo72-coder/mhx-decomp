// FUN_0885e20c @ 0885e20c (size 188)

void FUN_0885e20c(int param_1)

{
  int iVar1;
  
  FUN_08807100();
  FUN_088040d8(param_1);
  FUN_08804020(param_1);
  FUN_08804000(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    iVar1 = *(int *)(param_1 + 0x98);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    if (((iVar1 == 0) || (*(int *)(param_1 + 0x94) != *(int *)(iVar1 + 8))) ||
       (*(char *)(iVar1 + 0x76) != '\0')) {
      FUN_0880701c(param_1,0xb,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 6;
    }
    else {
      FUN_0885e4e0(param_1,iVar1);
    }
  }
  return;
}

