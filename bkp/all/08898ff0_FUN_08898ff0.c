// FUN_08898ff0 @ 08898ff0 (size 324)

void FUN_08898ff0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar4 = &DAT_089f2a00;
  iVar1 = FUN_088185c8(&DAT_089f2a00,0,0);
  iVar2 = 0;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = puVar4[1];
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x6b) & 0x10) != 0)) break;
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < iVar1);
  }
  if ((iVar3 != 0) && (iVar2 != iVar1)) {
    *(int *)(param_1 + 0xa8) = iVar3;
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar3 + 0x34);
    uVar5 = *(undefined4 *)(iVar3 + 0x30);
    uVar6 = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    *(undefined4 *)(param_1 + 0x34) = uVar6;
    *(undefined1 *)(iVar3 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x68) = 3;
    *(undefined1 *)(param_1 + 0x69) = 0;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

