// FUN_088c11f8 @ 088c11f8 (size 576)

void FUN_088c11f8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da90(0x40e00000,0x41b80000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40c00000,0x41a80000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0xffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)(param_1 + 0x7c) = 0x10;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_088bfbc4(param_1,0);
  FUN_088c3ec8(param_1);
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  iVar1 = FUN_088052c8(0x140);
  iVar3 = 0;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cd5d8;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0xa0) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x74) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 8);
  }
  *(undefined2 *)(param_1 + 0x316) = 4;
  *(undefined1 *)(param_1 + 0x31c) = 0x12;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  FUN_088c030c(param_1);
  FUN_088c03ac(param_1);
  iVar1 = *(int *)(param_1 + 0xc4);
  iVar3 = 0;
  if (*(short *)(iVar1 + 0x68) != 0) {
    iVar2 = 0;
    do {
      if (iVar3 == 7) {
        iVar1 = *(int *)(param_1 + 0xc4);
      }
      else if (iVar3 == 8) {
        iVar1 = *(int *)(param_1 + 0xc4);
      }
      else {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar2 + 0x30) + 2) = 0;
        iVar1 = *(int *)(param_1 + 0xc4);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x50;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0x68));
  }
  FUN_08960350(iVar1,*(undefined4 *)(param_1 + 0xc0));
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

