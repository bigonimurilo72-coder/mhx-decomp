// FUN_0892a95c @ 0892a95c (size 168)

void FUN_0892a95c(uint param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 != 0) {
    puVar4 = (uint *)(&PTR_DAT_089ba424)[param_1 & 0xff];
    cVar2 = (char)*puVar4;
    if (cVar2 != -1) {
      uVar3 = *puVar4;
      while( true ) {
        FUN_08924b64(&DAT_08a27820,cVar2,uVar3 >> 8);
        puVar4 = puVar4 + 1;
        cVar2 = (char)*puVar4;
        if (cVar2 == -1) break;
        uVar3 = *puVar4;
      }
    }
  }
  return;
}

