// FUN_0888198c @ 0888198c (size 416)

void FUN_0888198c(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_08807100();
  FUN_0887f8fc(param_1);
  iVar1 = *(int *)(param_1 + 0xac);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0xa8))) {
    iVar2 = *(int *)(iVar1 + 0x9c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(iVar1 + 0x98))) {
      iVar1 = FUN_0880b9b4(iVar2);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x78) = 0;
        if ((*(char *)(*(int *)(param_1 + 200) + 0xba) == '\x1a') &&
           (*(char *)(param_1 + 0xdb) != '\0')) {
          FUN_0880701c(param_1,0,0,0x10);
        }
      }
      else if (*(char *)(param_1 + 0x78) == '\0') {
        *(undefined1 *)(param_1 + 0x78) = 1;
        FUN_0880701c(param_1,0x1a,1,0x10);
        iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
        *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar1 + 0x34);
      }
      else if (*(char *)(*(int *)(param_1 + 200) + 0xba) == '\x1a') {
        if (*(char *)(param_1 + 0xdb) != '\0') {
          FUN_0880701c(param_1,0,0,0x10);
          *(undefined1 *)(param_1 + 0x78) = 1;
        }
        iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
        iVar2 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
        *(float *)(iVar2 + 0x30) =
             *(float *)(iVar2 + 0x30) - (*(float *)(param_1 + 0x80) - *(float *)(iVar1 + 0x34));
        iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
        *(ushort *)(iVar1 + 0x324) = *(ushort *)(iVar1 + 0x324) | 4;
      }
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

