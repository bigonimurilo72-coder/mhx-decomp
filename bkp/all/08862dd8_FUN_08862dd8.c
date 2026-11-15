// FUN_08862dd8 @ 08862dd8 (size 344)

void FUN_08862dd8(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else if (bVar1 < 3) {
    iVar3 = *(int *)(param_1 + 0x70);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x78)) {
      if (*(int *)(iVar3 + 0x74) == param_1) {
        iVar3 = FUN_08963d88(*(undefined4 *)(iVar3 + 0xc4),0xc);
        uVar5 = *(undefined4 *)(iVar3 + 0x30);
        fVar4 = *(float *)(iVar3 + 0x34);
        uVar6 = *(undefined4 *)(iVar3 + 0x38);
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = 0;
        FUN_0880786c(param_1,3);
        *(undefined4 *)(param_1 + 0x2c) = uVar5;
        *(undefined4 *)(param_1 + 0x34) = uVar6;
        bVar1 = *(byte *)(param_1 + 0x26);
        *(float *)(param_1 + 0x30) = fVar4 + 5.0;
        uVar2 = *(ushort *)(param_1 + 0x14c);
      }
      else {
        uVar2 = *(ushort *)(param_1 + 0x14c);
      }
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0x14c);
    }
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(ushort *)(param_1 + 0x14c) = uVar2 | 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    *(byte *)(param_1 + 0x26) = bVar1 + 1;
  }
  else if (bVar1 < 4) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880e168(param_1);
    if (*(short *)(param_1 + 0x14e) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}

