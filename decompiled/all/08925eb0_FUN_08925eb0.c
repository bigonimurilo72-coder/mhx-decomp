// FUN_08925eb0 @ 08925eb0 (size 376)

void FUN_08925eb0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)(param_1 + 8);
  puVar6 = &DAT_089d51cc;
  if (*(char *)(param_1 + 6) == '\0') {
    puVar5 = &DAT_089d51f4;
    uVar3 = 0x9c088000;
  }
  else {
    iVar4 = iVar4 + 0x88000;
    puVar6 = (undefined4 *)0x89d51fc;
    puVar5 = (undefined4 *)0x89d5224;
    uVar3 = 0x9c000000;
  }
  bVar1 = *(byte *)(param_1 + 7);
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      uVar2 = 0xd3000601;
      goto LAB_08925f54;
    }
  }
  else {
    uVar2 = 0;
    if (2 < bVar1) goto LAB_08925f54;
  }
  uVar2 = 0xd3000701;
LAB_08925f54:
  *puVar6 = 0x23000000;
  puVar6[1] = uVar3;
  puVar6[2] = 0x9d000200;
  puVar6[3] = uVar2;
  puVar6[4] = 0x12800118;
  puVar6[5] = 0x10080000;
  puVar6[6] = 0x19b6028;
  puVar6[7] = 0x4060002;
  puVar6[8] = 0xd3000000;
  puVar6[9] = 0x23000001;
  puVar6[10] = 0xf000000;
  puVar6[0xb] = 0xc000000;
  DAT_089d522c = sceDisplaySetFrameBuf(iVar4,0x200,3,1);
  FUN_0895cf00(&DAT_08a34390,puVar6,puVar5,0);
  FUN_0897d758(&DAT_089ef690);
  return;
}

