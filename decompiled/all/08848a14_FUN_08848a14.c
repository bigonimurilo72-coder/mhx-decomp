// FUN_08848a14 @ 08848a14 (size 496)

void FUN_08848a14(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    fVar4 = *(float *)(param_1 + 0x98) + DAT_089ef680 / 15.0;
    *(float *)(param_1 + 0x98) = fVar4;
    if (1.0 <= fVar4) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      FUN_08804544(param_1,0x10082);
    }
    uVar5 = *(undefined4 *)(param_1 + 0x98);
    iVar3 = *(int *)(param_1 + 0xc4);
    *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xe8) = uVar5;
    iVar2 = *(int *)(param_1 + 0xc4);
    *(undefined4 *)(iVar3 + 0xe4) = uVar5;
    *(undefined4 *)(iVar2 + 0xe0) = uVar5;
  }
  else if (bVar1 < 2) {
    FUN_088040d8(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x25) = 2;
      FUN_08804544(param_1,0x1002e);
      iVar2 = FUN_0880689c(3,0x51);
      iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))
                        (iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 8));
      *(int *)(param_1 + 0xac) = iVar2;
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x24) = 5;
      }
      else {
        *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar2 + 8);
        *(int *)(*(int *)(param_1 + 0xac) + 0xac) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0xac) + 0xa8) = *(undefined4 *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xac);
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30) = uVar5;
        *(undefined4 *)(iVar2 + 0x34) = uVar6;
        *(undefined2 *)(*(int *)(param_1 + 0xac) + 0x66) = *(undefined2 *)(param_1 + 0x66);
      }
    }
  }
  else if ((bVar1 < 3) && (*(int *)(*(int *)(param_1 + 0xac) + 8) != *(int *)(param_1 + 0xa8))) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar2 = FUN_088041e8(0x41a00000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

