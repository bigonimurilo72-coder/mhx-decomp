// FUN_0894adfc @ 0894adfc (size 756)

/* WARNING: Removing unreachable block (ram,0x0894afb4) */
/* WARNING: Removing unreachable block (ram,0x0894aff8) */

void FUN_0894adfc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  float fVar5;
  float local_50;
  float local_4c;
  undefined4 local_48;
  
  local_50 = *(float *)(param_1 + 0x2c);
  local_4c = *(float *)(param_1 + 0x30);
  local_48 = *(undefined4 *)(param_1 + 0x34);
  FUN_08952de8(1,&local_50,*(undefined2 *)(param_1 + 0x66));
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cec48;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x74) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 0x451ca000;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x30) = 0x43250000;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x34) = 0xc0400000;
    *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x6b) = 0;
  }
  bVar4 = 0;
  do {
    *(undefined4 *)(param_1 + 0x74) = 0;
    iVar2 = FUN_0880abc0(0x380);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    else {
      FUN_0880ad38(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cec48;
      *(int *)(param_1 + 0x74) = iVar2;
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    fVar5 = (float)(uVar3 % 0xb) * 0.1;
    if (uVar3 % 0xb < 5) {
      fVar5 = fVar5 * -1.0;
    }
    else {
      fVar5 = fVar5 * 1.0;
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if (*(int *)(param_1 + 0x74) != 0) {
      *(float *)(*(int *)(param_1 + 0x74) + 0x2c) = local_50 + fVar5 * 20.0;
      *(float *)(*(int *)(param_1 + 0x74) + 0x30) = local_4c + (float)(uVar3 % 0xb) * 0.1 * 30.0;
      *(byte *)(*(int *)(param_1 + 0x74) + 0x6b) = (bVar4 & 1) + 1;
    }
    bVar4 = bVar4 + 1;
  } while (bVar4 < 3);
  FUN_08804544(param_1,0x10070);
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ceb28;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 3;
    *(undefined1 *)(iVar2 + 0x69) = 0x60;
    *(byte *)(iVar2 + 0x6a) = *(byte *)(param_1 + 0x6b) & 0xf;
    *(undefined1 *)(iVar2 + 0x6b) = 2;
    *(float *)(iVar2 + 0x2c) = *(float *)(param_1 + 0x2c) + 10.0;
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

