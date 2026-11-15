// FUN_088c8f5c @ 088c8f5c (size 620)

void FUN_088c8f5c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da90(0x40c00000,0x41a00000,0,0,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40a00000,0x41880000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0xffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)(param_1 + 0x7c) = 0x10;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_088c76a8(param_1,0);
  FUN_088cb894(param_1);
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  *(undefined2 *)(param_1 + 0x316) = 4;
  *(undefined1 *)(param_1 + 0x31c) = 0x11;
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  uVar4 = 0;
  uVar1 = *(undefined4 *)(param_1 + 0xc4);
  do {
    FUN_08963e5c(uVar1,uVar4 & 0xffff,0x8000000);
    uVar4 = uVar4 + 1;
    uVar1 = *(undefined4 *)(param_1 + 0xc4);
  } while ((int)uVar4 < 0x1b);
  FUN_08963ea4(uVar1,0x11,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xf,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x10,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x14,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x17,0x8000000);
  FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0x1a,0x8000000);
  FUN_088c7eb0(param_1);
  FUN_088c7f50(param_1);
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar3 + 1;
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar2 + 0x30) + 2) = 0;
    iVar2 = iVar2 + 0x50;
  } while (iVar3 < 0xf);
  FUN_08960350(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xc0));
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

