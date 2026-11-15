// FUN_0883be08 @ 0883be08 (size 168)

void FUN_0883be08(int param_1)

{
  int iVar1;
  char cVar2;
  
  if ((*(char *)(param_1 + 0x403) != '\0') ||
     (((cVar2 = *(char *)(param_1 + 0x3d4), cVar2 != '\0' && (cVar2 != '\x03')) && (cVar2 != '\x04')
      ))) {
    iVar1 = FUN_0883bf84(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0883c02c(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0883beb0(param_1);
        if (iVar1 == 0) {
          return;
        }
        cVar2 = *(char *)(param_1 + 0x3d4);
      }
      else {
        cVar2 = *(char *)(param_1 + 0x3d4);
      }
    }
    else {
      cVar2 = *(char *)(param_1 + 0x3d4);
    }
    if (cVar2 == '\x02') {
      if ((*(uint *)(param_1 + 0x368) & 0x20) != 0) {
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
      }
      if ((*(uint *)(param_1 + 0x368) & 0x80) != 0) {
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
      }
    }
  }
  return;
}

