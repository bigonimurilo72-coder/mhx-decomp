// FUN_08887090 @ 08887090 (size 212)

void FUN_08887090(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar2 = param_1 + 0xf0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_089267d8(iVar2);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    FUN_08807928(param_1,0xb9,iVar2);
    FUN_08804544(param_1,0x3000d);
  }
  else {
    FUN_08807928(param_1,0xb7,iVar2);
    FUN_08804544(param_1,0x3000c);
  }
  uVar1 = DAT_08a27880;
  *(undefined4 *)(param_1 + 0x2c) = DAT_08a27880;
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  uVar1 = DAT_08a27884;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}

