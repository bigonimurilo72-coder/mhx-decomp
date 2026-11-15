// FUN_08863a5c @ 08863a5c (size 288)

void FUN_08863a5c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (*(int *)(param_1 + 0x74) == *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(undefined1 *)(param_1 + 0x69) = 9;
    *(undefined1 *)(param_1 + 0x6a) = 1;
    *(undefined2 *)(param_1 + 0x314) = 2;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 2;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    *(undefined1 *)(param_1 + 0x31c) = 0xd;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_08806918(param_1);
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
                 *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),0xd);
    iVar2 = *(int *)(param_1 + 0x70);
    uVar3 = *(undefined4 *)(iVar2 + 0x30);
    uVar4 = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    *(undefined2 *)(param_1 + 0x60) = 0x8000;
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x66);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(undefined2 *)(param_1 + 0x62) = uVar1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

