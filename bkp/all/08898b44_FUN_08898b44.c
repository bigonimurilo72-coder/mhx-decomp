// FUN_08898b44 @ 08898b44 (size 192)

void FUN_08898b44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  iVar1 = FUN_0880d45c(param_1,param_1 + 0x2c,param_1 + 0x44,0xfffffffc,3,param_1 + 0x2c,0,0,0);
  if (iVar1 == 0) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 2;
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar4;
  *(undefined4 *)(param_1 + 0x124) = uVar2;
  *(undefined4 *)(param_1 + 0x128) = uVar3;
  FUN_088073cc(param_1);
  iVar1 = FUN_088041e8(0x41a00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

