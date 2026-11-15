// FUN_0884e3f8 @ 0884e3f8 (size 604)

void FUN_0884e3f8(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    FUN_088041b4(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      fVar4 = *(float *)(param_1 + 0x48) * -0.5;
      *(float *)(param_1 + 0x48) = fVar4;
      if (fVar4 < 0.0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      FUN_08804544(param_1,0x2001d);
    }
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1d < uVar3) {
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        iVar2 = FUN_088041e8(0x42c80000,param_1);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x24) = 5;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 1;
        if (*(int *)(param_1 + 0xc4) != 0) {
          FUN_08922ed4();
          FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xc4));
          *(undefined4 *)(param_1 + 0xc4) = 0;
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0xb8));
          *(undefined4 *)(param_1 + 0xb8) = 0;
        }
        FUN_089267d8(param_1 + 0xf0);
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
        FUN_08807928(param_1,0x6b,param_1 + 0xf0);
        FUN_0884dd10(param_1);
        FUN_08804544(param_1,0x1008a);
      }
    }
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    FUN_088073cc(param_1);
    fVar4 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
  }
  return;
}

