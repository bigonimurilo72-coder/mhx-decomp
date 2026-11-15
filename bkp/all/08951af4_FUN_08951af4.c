// FUN_08951af4 @ 08951af4 (size 340)

void FUN_08951af4(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_08804000();
  FUN_088040d8(param_1);
  FUN_08804040(param_1);
  if (0.0 < *(float *)(param_1 + 0x4c)) {
    uVar2 = (undefined2)(int)((float)*(ushort *)(param_1 + 0x60) + DAT_089ef680 * -1024.0);
  }
  else {
    uVar2 = (undefined2)(int)((float)*(ushort *)(param_1 + 0x60) + DAT_089ef680 * 1024.0);
  }
  *(undefined2 *)(param_1 + 0x60) = uVar2;
  if (*(float *)(param_1 + 0x44) < 0.0) {
    uVar2 = (undefined2)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 1024.0);
  }
  else {
    uVar2 = (undefined2)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * -1024.0);
  }
  *(undefined2 *)(param_1 + 100) = uVar2;
  if ((*(ushort *)(param_1 + 0x70) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x74) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x120) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x124) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x128) = *(undefined4 *)(param_1 + 0x34);
    }
  }
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

