// FUN_0888c9a0 @ 0888c9a0 (size 356)

void FUN_0888c9a0(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      iVar2 = FUN_0888aa08(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0888a9a0(param_1);
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 3;
        FUN_0880701c(param_1,*(undefined2 *)(&DAT_089b2298 + (uint)*(byte *)(param_1 + 0x27) * 2),1,
                     0x10);
        FUN_08804544(param_1,0x30028);
      }
    }
    else if (bVar1 == 3) {
      FUN_0888d560(param_1);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 4;
        FUN_0880701c(param_1,*(undefined2 *)(&DAT_089b229e + (uint)*(byte *)(param_1 + 0x27) * 2),1,
                     0x10);
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0888ab5c(param_1);
      }
    }
    else {
      iVar2 = FUN_0888aac0(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0888a9a0(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
  }
  FUN_08807100(param_1);
  return;
}

