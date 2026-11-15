// FUN_0893d124 @ 0893d124 (size 268)

void FUN_0893d124(int param_1)

{
  int iVar1;
  
  if (DAT_08a2784d != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  iVar1 = FUN_08818544(&DAT_089f2a00,1);
  if (iVar1 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x41400000,0x41f00000,0x41200000,param_1,param_1 + 0x324,param_1 + 0x2c);
    FUN_0880b78c(param_1,3);
    FUN_0880b414(param_1,param_1 + 0x324,0x14,0x14,0x14,0x14);
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 2;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

