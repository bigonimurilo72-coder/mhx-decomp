// FUN_08903880 @ 08903880 (size 244)

void FUN_08903880(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  iVar1 = FUN_0880d45c(param_1,param_1 + 0x2c,param_1 + 0x44,0xfffffffc,0x80000003,param_1 + 0x2c,0,
                       0,0);
  if (iVar1 == 0) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    iVar1 = FUN_088041e8(0x41200000,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    FUN_088073cc(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 2;
  *(undefined1 *)(param_1 + 0x26) = 1;
  return;
}

