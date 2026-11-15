// FUN_0887d170 @ 0887d170 (size 436)

void FUN_0887d170(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar1 = FUN_08805638(0x360);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar1 + 800) = 0;
    *(undefined4 *)(iVar1 + 0x324) = 0;
    *(undefined4 *)(iVar1 + 0x328) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined1 *)(iVar1 + 0x358) = 0;
    *(undefined1 *)(iVar1 + 0x359) = 0;
    uVar3 = 0;
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cc910;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x80) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x7c) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(*(int *)(param_1 + 0x88) + 8);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_08806918(param_1);
    FUN_0887d630(param_1);
    *(undefined2 *)(param_1 + 0x314) = 8;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined2 *)(param_1 + 0x316) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    iVar2 = FUN_089451d0(8,param_1 + 0xf0);
    *(int *)(param_1 + 0x70) = iVar2;
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    *(undefined1 *)(iVar2 + 0x6a) = *(undefined1 *)(param_1 + 0x6a);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 8);
    FUN_08946228(iVar2);
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

