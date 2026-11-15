// FUN_089000b4 @ 089000b4 (size 428)

void FUN_089000b4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x9a;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41b80000,0x41c66666,0,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  if (*(int *)(param_1 + 0xc4) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    iVar1 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_08807100(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_088072d4(param_1);
    iVar1 = *(int *)(param_1 + 0xc4);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  else {
    iVar1 = FUN_0894523c(0xb,*(undefined4 *)(iVar1 + 0x108),param_1);
    *(int *)(param_1 + 0x78) = iVar1;
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x30);
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x30) = uVar3;
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
    }
  }
  uVar2 = 0;
  iVar1 = 0;
  do {
    *(undefined4 *)(param_1 + iVar1 + 0x88) = 0;
    uVar2 = uVar2 + 1 & 0xff;
    iVar1 = uVar2 << 2;
  } while (uVar2 < 6);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0x41480000;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

