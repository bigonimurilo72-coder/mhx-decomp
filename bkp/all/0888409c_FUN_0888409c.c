// FUN_0888409c @ 0888409c (size 336)

void FUN_0888409c(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x2a;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
               *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),2);
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 8)) {
      uVar1 = *(ushort *)(param_1 + 0x2c4);
      goto LAB_08884150;
    }
    iVar2 = FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),2);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    uVar3 = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = uVar3;
  }
  uVar1 = *(ushort *)(param_1 + 0x2c4);
LAB_08884150:
  *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
  FUN_0880dbc0(0x41000000,0,0x40800000,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 4;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 4;
  if (DAT_08a27852 != '\0') {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(undefined4 *)(param_1 + 0x328) = 0x40800000;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

