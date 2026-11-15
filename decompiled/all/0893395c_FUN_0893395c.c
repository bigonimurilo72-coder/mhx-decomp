// FUN_0893395c @ 0893395c (size 224)

void FUN_0893395c(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = FUN_08818544(&DAT_089f2a00,2);
  if (iVar1 == 0) {
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = 0xc4070000;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    FUN_0880b30c(0x41200000,0x42000000,0x41200000,param_1,param_1 + 0x324,&local_20);
    FUN_08806918(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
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

