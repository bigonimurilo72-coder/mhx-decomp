// FUN_08964abc @ 08964abc (size 912)

/* WARNING: Removing unreachable block (ram,0x08964b98) */

undefined4 FUN_08964abc(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(ushort *)(param_1 + 0x68) - 1;
  iVar5 = *(int *)(param_1 + 0x78) + iVar6 * 0x50 + 0x10;
  iVar4 = *(int *)(param_1 + 0x7c) + iVar6 * 0xf0;
  do {
    if (*(uint *)(iVar5 + 0x44) == 0) {
      *(undefined4 *)(iVar4 + 0x18) = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x1c) = 0x404040;
      iVar2 = *(int *)(*(int *)(iVar5 + 0x20) + 0x18);
    }
    else {
      *(float *)(iVar4 + 0x18) = (float)(*(uint *)(iVar5 + 0x44) >> 0x18) * 0.015625;
      *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar5 + 0x44) & 0xffffff;
      iVar2 = *(int *)(*(int *)(iVar5 + 0x20) + 0x18);
    }
    if (iVar2 == 0) {
      *(undefined2 *)(iVar4 + 0x44) = 0;
      *(undefined4 *)(iVar4 + 0x48) = 0;
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    else {
      *(short *)(iVar4 + 0x44) = (short)*(undefined4 *)(iVar2 + -8);
      *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x20) + 0x18) + -4);
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    if ((uVar3 & 0x400) != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x10;
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    if ((uVar3 & 1) != 0) {
      if ((uVar3 & 0x20) == 0) {
        FUN_089637e8(param_1,iVar6,DAT_089c94c0,DAT_089c94c4);
        uVar3 = *(uint *)(iVar5 + 0x1c);
      }
      else {
        FUN_089637e8(param_1,iVar6,*(undefined2 *)(iVar5 + 0x26),0);
        uVar3 = *(uint *)(iVar5 + 0x1c);
      }
    }
    if ((uVar3 & 2) != 0) {
      FUN_089639c8(param_1,iVar6,0x40);
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    if ((uVar3 & 0x100) != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x40;
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    if ((uVar3 & 0x80) == 0) {
      *(undefined1 *)(iVar4 + 0xc0) = 0;
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    else {
      iVar2 = *(int *)(iVar5 + 0x30);
      *(undefined1 *)(iVar4 + 0xc0) = 1;
      *(undefined1 *)(iVar4 + 0xc2) = 0;
      *(undefined1 *)(iVar4 + 0xc1) = *(undefined1 *)(iVar5 + 0x34);
      *(undefined1 *)(iVar4 + 0xc3) = *(undefined1 *)(iVar5 + 0x35);
      *(uint *)(iVar4 + 0xcc) = (uint)*(ushort *)(iVar2 + 4);
      *(short *)(iVar4 + 200) =
           (short)(0x10 << (*(byte *)(*(int *)(param_1 + 0x8c) +
                                      (uint)*(byte *)(iVar5 + 0x35) * 0x20 + 10) & 0x1f)) + -1;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x8c) + (uint)*(byte *)(iVar5 + 0x35) * 0x20 + 0xb);
      *(undefined2 *)(iVar4 + 0xc4) = 0;
      *(short *)(iVar4 + 0xca) = (short)(0x10 << (bVar1 & 0x1f)) + -1;
      *(undefined2 *)(iVar4 + 0xc6) = 0;
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    if ((uVar3 & 8) != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 4;
      uVar3 = *(uint *)(iVar5 + 0x1c);
    }
    if ((uVar3 & 0x10) == 0) {
      bVar1 = *(byte *)(iVar5 + 0x18);
    }
    else {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x20;
      bVar1 = *(byte *)(iVar5 + 0x18);
    }
    if ((bVar1 & 2) != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x10000;
      *(undefined4 *)(iVar4 + 0x58) = 0x17000000;
      *(undefined4 *)(iVar4 + 0x60) = 0;
      *(undefined4 *)(iVar4 + 100) = 0xdf0002aa;
      *(uint *)(iVar4 + 0x68) =
           *(uint *)(&DAT_089ef7c0 + DAT_089f2290 * 0x1600) & 0xffffff | 0xe0000000;
      *(undefined4 *)(iVar4 + 0x6c) = 0xe1ffffff;
      *(undefined4 *)(iVar4 + 0x70) = 0x21000001;
      *(undefined4 *)(iVar4 + 0x7c) = 0x24000001;
      *(undefined4 *)(iVar4 + 0x80) = 0;
      *(undefined4 *)(iVar4 + 0x84) = 0xdd010000;
      *(undefined4 *)(iVar4 + 0x98) = 0x1e000000;
      *(undefined4 *)(iVar4 + 0x9c) = 0xe7000001;
    }
    iVar5 = iVar5 + -0x50;
    iVar6 = iVar6 + -1;
    iVar4 = iVar4 + -0xf0;
  } while (-1 < iVar6);
  return param_2;
}

