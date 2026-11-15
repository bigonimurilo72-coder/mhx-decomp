// FUN_0887e634 @ 0887e634 (size 648)

/* WARNING: Removing unreachable block (ram,0x0887e654) */

void FUN_0887e634(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  float fVar6;
  
  FUN_088073cc();
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0xbda3d70a;
    *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
    iVar3 = *(int *)(param_1 + 0xac);
    *(undefined1 *)(param_1 + 0x25) = 1;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 8) != *(int *)(param_1 + 0xa8)) {
        uVar4 = *(ushort *)(param_1 + 0x14e);
        goto LAB_0887e864;
      }
      *(undefined1 *)(iVar3 + 0x6c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x7c) = 0;
    }
  }
  else if (bVar1 < 2) {
    fVar6 = *(float *)(param_1 + 0x10);
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 7;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7ffffff9;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x2e4) = 0xc1200000;
      *(undefined4 *)(param_1 + 0x328) = 0xc1200000;
    }
    else {
      if (fVar6 < 2.1474836e+09) {
        bVar2 = (int)fVar6 == 0xd;
      }
      else {
        bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7ffffff3;
      }
      if (bVar2) {
        *(undefined4 *)(param_1 + 0x2e4) = 0xc1800000;
        *(undefined4 *)(param_1 + 0x328) = 0xc1a00000;
      }
      else {
        if (fVar6 < 2.1474836e+09) {
          uVar5 = (uint)fVar6;
        }
        else {
          uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
        }
        if (0x10 < uVar5) {
          *(undefined4 *)(param_1 + 0x2e4) = 0xc1f00000;
          *(undefined4 *)(param_1 + 0x328) = 0xc2040000;
          *(byte *)(param_1 + 0x25) = bVar1 + 1;
          *(undefined4 *)(param_1 + 0x48) = 0xbecccccd;
        }
      }
    }
    FUN_0880e168(param_1);
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  }
  else {
    if (2 < bVar1) {
      uVar4 = *(ushort *)(param_1 + 0x14e);
      goto LAB_0887e864;
    }
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    FUN_0880e168(param_1);
    FUN_088041b4(param_1);
  }
  uVar4 = *(ushort *)(param_1 + 0x14e);
LAB_0887e864:
  if ((uVar4 & 2) == 0) {
    if (*(char *)(param_1 + 799) != '\0') {
      *(undefined4 *)(param_1 + 0x70) = 1;
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  iVar3 = FUN_088041e8(0x41a00000,param_1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

