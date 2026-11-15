// FUN_08807694 @ 08807694 (size 472)

void FUN_08807694(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_088072d4(param_1);
    FUN_08962a2c(*(undefined4 *)(param_1 + 0xc4));
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_0895d30c(&DAT_08a31080,*(undefined4 *)(param_1 + 0xc4),0x1f);
    iVar1 = *(int *)(param_1 + 0xc4);
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    uVar4 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar1 + 0x10);
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_1 + 0xf4) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(param_1 + 0xf8) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(param_1 + 0xfc) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(param_1 + 0x100) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_1 + 0x104) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(param_1 + 0x108) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x10c) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x38);
    *(undefined4 *)(param_1 + 0x110) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    *(undefined4 *)(param_1 + 0x114) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(param_1 + 0x118) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 *)(param_1 + 0x11c) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x48);
    *(undefined4 *)(param_1 + 0x120) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined4 *)(param_1 + 0x124) = uVar3;
    *(undefined4 *)(param_1 + 0x128) = uVar4;
    *(undefined4 *)(param_1 + 300) = uVar2;
    fVar6 = *(float *)(param_1 + 0x28);
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    if (fVar6 < 2.1474836e+09) {
      iVar1 = (int)fVar6;
    }
    else {
      iVar1 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar1 != 0) {
      FUN_08964758(uVar2);
      uVar2 = *(undefined4 *)(param_1 + 0xc4);
    }
    FUN_089601b0(uVar2,0);
  }
  if (*(int *)(param_1 + 0xd4) == 0) {
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  else {
    uVar2 = FUN_0897e948();
    iVar1 = *(int *)(param_1 + 0xd4);
    uVar5 = 0;
    if (*(short *)(iVar1 + 0x68) != 0) {
      do {
        FUN_0897eabc(iVar1,uVar5,param_1 + 0xf0,uVar2);
        iVar1 = *(int *)(param_1 + 0xd4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0x68));
    }
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xd0);
  }
  else {
    FUN_0895af54();
    iVar1 = *(int *)(param_1 + 0xd0);
  }
  if (iVar1 != 0) {
    FUN_0896d54c(iVar1);
  }
  return;
}

