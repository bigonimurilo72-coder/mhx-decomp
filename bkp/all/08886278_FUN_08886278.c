// FUN_08886278 @ 08886278 (size 268)

void FUN_08886278(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar2 = *(ushort *)(param_1 + 0x2c4) | 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(ushort *)(param_1 + 0x2c4) = uVar2;
    FUN_0880dbfc(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x88),
                 *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x7c),
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),param_1,
                 param_1 + 0x2c4);
    uVar6 = *(undefined2 *)(param_1 + 0x90);
    uVar5 = *(undefined1 *)(param_1 + 0x94);
    iVar3 = *(int *)(param_1 + 0x70);
    uVar4 = *(undefined2 *)(param_1 + 0x92);
    uVar1 = *(undefined1 *)(param_1 + 0x95);
  }
  else {
    *(ushort *)(param_1 + 0x2c4) = uVar2;
    FUN_0880dbc0(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),param_1,
                 param_1 + 0x2c4);
    uVar6 = *(undefined2 *)(param_1 + 0x90);
    uVar5 = *(undefined1 *)(param_1 + 0x94);
    iVar3 = *(int *)(param_1 + 0x70);
    uVar4 = *(undefined2 *)(param_1 + 0x92);
    uVar1 = *(undefined1 *)(param_1 + 0x95);
  }
  *(undefined2 *)(param_1 + 0x314) = uVar6;
  *(undefined1 *)(param_1 + 0x31d) = uVar5;
  *(undefined2 *)(param_1 + 0x316) = uVar4;
  *(undefined1 *)(param_1 + 0x31c) = uVar1;
  uVar7 = *(undefined4 *)(iVar3 + 0x30);
  uVar8 = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  *(undefined4 *)(param_1 + 0x34) = uVar8;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

