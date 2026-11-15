// FUN_0880b30c @ 0880b30c (size 264)

void FUN_0880b30c(float param_1,float param_2,float param_3,undefined4 param_4,ushort *param_5,
                 undefined4 *param_6)

{
  ushort *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  *param_5 = *param_5 & 0xfe7f;
  iVar2 = 0;
  puVar1 = param_5;
  do {
    if (iVar2 < 2) {
      *(undefined1 *)(puVar1 + 2) = 0;
      *(undefined1 *)((int)puVar1 + 5) = 0;
      puVar1[3] = 2;
    }
    else {
      *(undefined1 *)(puVar1 + 2) = 0;
      *(undefined1 *)((int)puVar1 + 5) = 0;
      puVar1[3] = 1;
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 2;
  } while (iVar2 < 4);
  *(undefined4 *)(param_5 + 10) = *param_6;
  *(undefined4 *)(param_5 + 0xc) = param_6[1];
  *(undefined4 *)(param_5 + 0xe) = param_6[2];
  *(undefined4 *)(param_5 + 0x10) = *param_6;
  *(undefined4 *)(param_5 + 0x12) = param_6[1];
  uVar4 = param_6[2];
  *(float *)(param_5 + 0x16) = param_1;
  *(undefined4 *)(param_5 + 0x14) = uVar4;
  *(float *)(param_5 + 0x18) = param_2;
  *(float *)(param_5 + 0x1a) = param_3;
  *(undefined4 *)(param_5 + 0x1c) = *param_6;
  fVar3 = SQRT(param_1 * param_1 + param_2 * param_2 + param_3 * param_3);
  fVar5 = fVar3 * 3.0;
  *(float *)(param_5 + 0x1e) = (float)param_6[1] + param_2 * 0.5;
  uVar4 = param_6[2];
  *(float *)(param_5 + 0x22) = fVar3;
  *(undefined4 *)(param_5 + 0x20) = uVar4;
  *(float *)(param_5 + 0x22) = fVar5;
  *(float *)(param_5 + 0x22) = fVar5 * 0.5;
  param_5[0x24] = 8;
  param_5[0x25] = 0;
  *param_5 = *param_5 & 0xff87;
  return;
}

