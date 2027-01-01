// The transform node implementation: stores the new transform and updates the node's state.
#include "cSceneGraphNodeT.h"

namespace nGZSceneGraph {

// Checks the node's flag and refreshes its state when the flag is missing.
void UpdateTransform(cITransformNode* node);  // guess

void cTransformNodeImpl::SetTransform(cITransformNode* node, const cTransform& transform) {
    mTransform = transform;
    UpdateTransform(node);
}

// Clones the node's own state on top of what the base class already copied.
void cTransformNodeImpl::CloneInto(cITransformNode* source, cITransformNode* copy, cTransformNodeImpl* copyImpl,
                                   uint32 mode, cICloneContext* context) const {
    cCompositionTreeNodeImpl::CloneInto(source, copy, copyImpl, mode, context);
    copyImpl->mUnknown1c = mUnknown1c;
    copyImpl->mTransform = mTransform;
}

}  // namespace nGZSceneGraph