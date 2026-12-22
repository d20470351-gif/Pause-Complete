#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
using namespace geode::prelude;
class $modify(PlayLayer) {
void pauseGame(bool p) {
bool e = this->m_levelEndAnimationStarted;
this->m_levelEndAnimationStarted = false;
PlayLayer::pauseGame(p); this->m_levelEndAnimationStarted = e; }
void resetLevel() {
this->m_levelEndAnimationStarted = false;
this->m_hasCompletedLevel = false; PlayLayer::resetLevel(); } void showEndLayer() {if (!this->m_levelEndAnimationStarted && !this->m_hasCompletedLevel) return; PlayLayer::showEndLayer(); }};