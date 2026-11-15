// FUN_088811d0 @ 088811d0 (size 756)

void FUN_088811d0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  FUN_08807100();
  FUN_088073cc(param_1);
  iVar2 = *(int *)(param_1 + 0xac);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xa8))) {
    if (*(byte *)(param_1 + 0x26) == 0) {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,6,0,0x10);
      }
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (0x18 < uVar3) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x50) = 0x3c3c6a7f;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        FUN_08804544(param_1,0x1008e);
      }
    }
    else if (*(byte *)(param_1 + 0x26) < 2) {
      *(short *)(iVar2 + 0x62) =
           (short)(int)((float)*(ushort *)(iVar2 + 0x62) + DAT_089ef680 * 1092.0);
      *(float *)(*(int *)(param_1 + 0xac) + 0x94) =
           *(float *)(*(int *)(param_1 + 0xac) + 0x94) + 0.125;
      iVar2 = *(int *)(param_1 + 0xac);
      if ((0x3fff < *(ushort *)(iVar2 + 0x62)) && (*(ushort *)(iVar2 + 0x62) < 0xc001)) {
        fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar4;
        if (fVar4 < 2.1474836e+09) {
          bVar1 = (int)fVar4 == 1;
        }
        else {
          bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x7fffffff;
        }
        if (bVar1) {
          FUN_08804544(param_1,0x1008f);
          iVar2 = *(int *)(param_1 + 0xac);
        }
        *(undefined4 *)(iVar2 + 0x94) = 0x40800000;
        *(undefined2 *)(*(int *)(param_1 + 0xac) + 0x62) = 0x4000;
        iVar2 = *(int *)(param_1 + 0xac);
        if (iVar2 == 0) {
          fVar4 = *(float *)(param_1 + 0x10);
        }
        else if (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xa8)) {
          *(undefined2 *)(iVar2 + 0x66) = 0x4000;
          fVar4 = *(float *)(param_1 + 0x10);
        }
        else {
          fVar4 = *(float *)(param_1 + 0x10);
        }
        if (fVar4 < 2.1474836e+09) {
          uVar3 = (uint)fVar4;
        }
        else {
          uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (0x36 < uVar3) {
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined1 *)(param_1 + 0x25) = 5;
          FUN_0880701c(param_1,0xe,1,0x10);
        }
      }
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

