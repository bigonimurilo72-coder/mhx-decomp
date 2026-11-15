// FUN_08921fac @ 08921fac (size 384)

void FUN_08921fac(undefined4 param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x60);
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
    *(uint *)(uVar1 + 0xc) = param_3 << 0x18 | param_2 & 0xffffff;
    *(undefined4 *)(uVar1 + 0x10) = 0x11001e0;
    *(uint *)(uVar1 + 0x14) = param_4 & 0xffff;
    *(undefined4 *)(uVar1 + 0x18) = 0x1e000000;
    *(undefined4 *)(uVar1 + 0x1c) = 0x21000001;
    *(undefined4 *)(uVar1 + 0x20) = 0x22000000;
    *(undefined4 *)(uVar1 + 0x24) = 0x23000000;
    *(undefined4 *)(uVar1 + 0x28) = 0x24000000;
    *(undefined4 *)(uVar1 + 0x2c) = 0x25000000;
    *(undefined4 *)(uVar1 + 0x30) = 0x27000000;
    *(undefined4 *)(uVar1 + 0x34) = 0x28000000;
    *(undefined4 *)(uVar1 + 0x38) = 0x1280011c;
    *(undefined4 *)(uVar1 + 0x3c) = 0xdf000032;
    *(uint *)(uVar1 + 0x40) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x44) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x48) = 0x4060002;
    *(undefined4 *)(uVar1 + 0x4c) = 0xf000000;
    *(undefined4 *)(uVar1 + 0x50) = 0xc000000;
    FUN_0895cf00(&DAT_08a32218,(undefined4 *)(uVar1 + 0x18),(undefined4 *)(uVar1 + 0x4c),param_5);
  }
  return;
}

