// FUN_088cc39c @ 088cc39c (size 364)

void FUN_088cc39c(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8c;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined2 *)(param_1 + 0x314) = 4;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined2 *)(param_1 + 0x316) = 4;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x41200000,0,0,0,param_1,param_1 + 0x2c4);
    FUN_089267d8(param_1 + 0xf0);
    iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),5);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
    FUN_08807928(param_1,0x117,iVar1);
    if ((*(int *)(param_1 + 0xcc) == 0) && (param_1 != 0)) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
    *(undefined4 *)(param_1 + 0x10) = 0x44e10000;
    *(undefined4 *)(param_1 + 0x18) = 0x40800000;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

