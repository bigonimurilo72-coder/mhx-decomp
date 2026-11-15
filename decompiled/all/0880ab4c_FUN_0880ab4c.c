// FUN_0880ab4c @ 0880ab4c (size 116)

void FUN_0880ab4c(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x31e) == '\0') {
      iVar2 = *(int *)(param_1 + 800) + -1;
      if ((*(int *)(param_1 + 800) != 0) && (*(int *)(param_1 + 800) = iVar2, iVar2 == 0)) {
        FUN_08960420(iVar1,0);
      }
    }
    else if ((*(ushort *)(param_1 + 0x374) & 0x8000) == 0) {
      FUN_08960420(iVar1,param_2);
      *(undefined4 *)(param_1 + 800) = 3;
    }
  }
  return;
}

