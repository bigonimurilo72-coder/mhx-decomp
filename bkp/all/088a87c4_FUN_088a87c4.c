// FUN_088a87c4 @ 088a87c4 (size 604)

void FUN_088a87c4(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar5 = *(int *)(param_1 + 0x70);
  if ((iVar5 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar5 + 8))) {
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(undefined1 *)(param_1 + 0x69) = 0x86;
    uVar1 = *(undefined2 *)(iVar5 + 0x66);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_08806b68(param_1);
    iVar5 = param_1 + 0xf0;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_089267d8(iVar5);
    FUN_08927bc8(iVar5,iVar5,(short)((int)(uint)*(ushort *)(param_1 + 0x66) >> 4));
    iVar5 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),0x16);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar5 + 0x38);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    if (*(char *)(param_1 + 0x6a) == '\x04') {
      *(undefined2 *)(param_1 + 0x316) = 0;
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        local_30 = 0xc35c0000;
      }
      else {
        local_30 = 0x435c0000;
      }
      local_2c = 0;
      local_28 = 0;
      FUN_0880dc3c(0x41000000,0,0,0,param_1,param_1 + 0x2c4,&local_30);
      iVar5 = *(int *)(param_1 + 0xd4);
    }
    else {
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
      iVar5 = *(int *)(param_1 + 0xd4);
    }
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    uVar2 = 0;
    if (*(short *)(iVar5 + 0x68) != 0) {
      iVar4 = 0;
      do {
        fVar6 = *(float *)(param_1 + 0x78);
        if (fVar6 < 2.1474836e+09) {
          uVar3 = (uint)fVar6;
        }
        else {
          uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
        }
        uVar2 = uVar2 + 1;
        *(uint *)(*(int *)(iVar5 + 0x7c) + iVar4 + 0xa4) = uVar3 | 0x5d000000;
        iVar5 = *(int *)(param_1 + 0xd4);
        iVar4 = iVar4 + 0xf0;
      } while (uVar2 < *(ushort *)(iVar5 + 0x68));
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0x41700000;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

