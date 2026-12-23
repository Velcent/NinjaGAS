#pragma once

#include "CoreMinimal.h"
#include "AssetDefinition_DataAsset.h"
#include "AssetDefinition_NinjaGASSetupData.generated.h"

UCLASS()
class UAssetDefinition_NinjaGASSetupData : public UAssetDefinition_DataAsset
{
	GENERATED_BODY()

public:

	virtual FText GetAssetDisplayName() const override;
	virtual TSoftClassPtr<UObject> GetAssetClass() const override;
	virtual FLinearColor GetAssetColor() const override;
	virtual FText GetAssetDescription(const FAssetData& AssetData) const override;
	virtual TConstArrayView<FAssetCategoryPath> GetAssetCategories() const override;
};